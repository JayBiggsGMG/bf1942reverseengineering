// Original: pair
// Cleaned: func_080DB180
// Address: 0x080DB180


/* std::pair<std::string const, std::string >::pair(std::pair<std::string const, std::string >
   const&) */

void __thiscall
std::pair<std::string_const,std::string>::pair
          (pair<std::string_const,std::string> *this,pair *param_1)

{
  string::string((string *)this,(string *)param_1);
  string::string((string *)(this + 4),(string *)(param_1 + 4));
  return;
}

