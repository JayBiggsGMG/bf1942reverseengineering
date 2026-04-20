// Original: pair
// Cleaned: func_0810F180
// Address: 0x0810F180


/* std::pair<std::pair<int, std::string > const, std::string >::pair(std::pair<int, std::string >
   const&, std::string const&) */

void __thiscall
std::pair<std::pair<int,std::string>const,std::string>::pair
          (pair<std::pair<int,std::string>const,std::string> *this,pair *param_1,string *param_2)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  string::string((string *)(this + 4),(string *)(param_1 + 4));
  string::string((string *)(this + 8),param_2);
  return;
}

