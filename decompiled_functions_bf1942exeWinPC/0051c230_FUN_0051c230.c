// Function: FUN_0051c230
// Address: 0051c230


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_0051c230(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  default:
    std::operator<<(param_1,"CRD_NONE");
    return param_1;
  case 1:
    std::operator<<(param_1,"CRD_UNIFORM");
    return param_1;
  case 2:
    std::operator<<(param_1,"CRD_EXPONENTIAL");
    return param_1;
  case 3:
    std::operator<<(param_1,"CRD_NORMAL");
    return param_1;
  }
}


