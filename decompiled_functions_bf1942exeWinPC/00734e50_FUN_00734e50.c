// Function: FUN_00734e50
// Address: 00734e50


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00734e50(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"Owned");
    return param_1;
  case 1:
    std::operator<<(param_1,"Hostile");
    return param_1;
  case 2:
    std::operator<<(param_1,"Neutral");
    return param_1;
  default:
    std::operator<<(param_1,"Unknown");
    return param_1;
  }
}


