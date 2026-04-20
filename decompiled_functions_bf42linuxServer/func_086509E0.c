// Original: pair
// Cleaned: func_086509E0
// Address: 0x086509E0


/* std::pair<std::string const, std::pair<float, std::string > >::pair(std::pair<std::string const,
   std::pair<float, std::string > > const&) */

void __thiscall
std::pair<std::string_const,std::pair<float,std::string>>::pair
          (pair<std::string_const,std::pair<float,std::string>> *this,pair *param_1)

{
  string::string((string *)this,(string *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  string::string((string *)(this + 8),(string *)(param_1 + 8));
  return;
}

