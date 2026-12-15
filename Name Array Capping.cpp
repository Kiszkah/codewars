#include <vector>
#include <string>
#include <cctype>

std::vector<std::string> capMe(const std::vector<std::string>& strings) {
  std::vector<std::string> result = strings;

  for (size_t i = 0; i < result.size(); i++) {
    if (result[i].size() > 0) {
      result[i][0] = toupper(result[i][0]);

      for (size_t j = 1; j < result[i].size(); j++) {
        result[i][j] = tolower(result[i][j]);
      }
    }
    
  }

  return result;
}
