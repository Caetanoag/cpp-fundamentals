#include <array>
namespace GeniusGame {
namespace Display {}
namespace Process {
class Game {
  public:
    int numberSize;
    int triesLeft;
    int correctNumber;
    std::array<int, 5> lastTries;
    std::array<int, 5> lastCorects;

    int generateNumber();
    int processTry();

  private:
};
} // namespace Process
} // namespace GeniusGame