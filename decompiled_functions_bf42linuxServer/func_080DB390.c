// Original: pair
// Cleaned: func_080DB390
// Address: 0x080DB390


/* std::pair<std::string const, std::string >::pair(std::string const&, std::string const&) */

void __thiscall
std::pair<std::string_const,std::string>::pair
          (pair<std::string_const,std::string> *this,string *param_1,string *param_2)

{
  string::string((string *)this,param_1);
  string::string((string *)(this + 4),param_2);
  return;
}

