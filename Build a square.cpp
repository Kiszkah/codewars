#include <string>

std::string generate_shape(unsigned n)
{
  std::string square = "";
  
  for (size_t y = 0; y < n; y++) {
    for (size_t x = 0; x < n; x++) {
      square = square + '+';
    }
    if (y < n-1) {square = square + "\n";}
  }
  
  
  return square;
}
