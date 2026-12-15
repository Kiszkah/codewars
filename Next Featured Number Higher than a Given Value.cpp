#include <string>

bool hasUniqueDigits(long n) {
    std::string s = std::to_string(n);
    
    for (size_t i = 0; i < s.size(); i++) {
        for (size_t j = i + 1; j < s.size(); j++) {
            if (s[i] == s[j]) {
                return false;
            }
        }
    }
    return true;
}


long nextNumb(const long val) {
  bool notdone = true;
  
  int long out = val; 
  
  while (notdone) {
    out++;
    if (out > 9876543210) {
      return -1;
    }
    
    if (out % 2 != 0 && out % 3 == 0 && hasUniqueDigits(out)) {
      return out;
    }
  }
}

