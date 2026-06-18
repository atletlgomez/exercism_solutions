namespace targets {

    class Alien {
    public:
        Alien(int x, int y) : x_coordinate{x}, y_coordinate{y} {};
        int get_health() const {
            return health;
        };
        bool hit() {
            if (get_health() > 0) {
                health--;
                return true;
            };
            return false;
        };
        bool is_alive() {
            if (get_health() > 0) {
                return true;
            }
            return false;
        };
        bool teleport(int x, int y) {
            if (x != x_coordinate || y != y_coordinate) {
                x_coordinate = x;
                y_coordinate = y;
                return true;
            }
            return false;
        };
        bool collision_detection(Alien alien) {
            return (x_coordinate == alien.x_coordinate) && (y_coordinate == alien.y_coordinate);
        }
        int x_coordinate;
        int y_coordinate;
    private:
        int health = 3;

    };



}  // namespace targets
