#include "lasagna_master.h"


namespace lasagna_master {

// TODO: add your solution here

int preparationTime(const std::vector<std::string>& layers, int time) {
    return layers.size() * time;
};

amount quantities(const std::vector<std::string>& layers) {
    int noodleCount = 0;
    int sauceCount = 0;
    for(std::string layer : layers) {
        if (layer == "noodles") {
            noodleCount++;
        } else if (layer == "sauce") {
            sauceCount++;
        }
    }
    
    amount newAmount;
    newAmount.sauce = sauceCount * 0.2;
    newAmount.noodles = noodleCount * 50;

    return newAmount;
}

void addSecretIngredient(std::vector<std::string>& myRecipe, const std::vector<std::string>& friendRecipe) {
    myRecipe.back() = friendRecipe.back();
}

std::vector<double> scaleRecipe(std::vector<double> amounts, int portion) {
    std::vector<double> newRecipe;
    for (double amount : amounts) {
        newRecipe.push_back(amount * static_cast<double>(portion) / 2);
    }
    return newRecipe;
}

void addSecretIngredient(std::vector<std::string>& myRecipe, std::string grandma) {
    myRecipe.back() = grandma;
}

}  // namespace lasagna_master
