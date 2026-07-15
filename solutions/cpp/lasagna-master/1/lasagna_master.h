#pragma once
#include <vector>
#include <string>

namespace lasagna_master {

struct amount {
    int noodles;
    double sauce;
};

int preparationTime(const std::vector<std::string>& layers, int time = 2);

amount quantities(const std::vector<std::string>& layers);

void addSecretIngredient(std::vector<std::string>& myRecipe, const std::vector<std::string>& friendRecipe);

std::vector<double> scaleRecipe(std::vector<double> amounts, int portion);

void addSecretIngredient(std::vector<std::string>& myRecipe, std::string grandma);


}  // namespace lasagna_master
