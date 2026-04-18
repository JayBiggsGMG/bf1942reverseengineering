// Function: FUN_004f2200
// Address: 004f2200


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004f2200(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  default:
    std::operator<<(param_1,"PMNone");
    return param_1;
  case 1:
    std::operator<<(param_1,"PMLinear");
    return param_1;
  case 2:
    std::operator<<(param_1,"PMCubic");
    return param_1;
  case 3:
    std::operator<<(param_1,"PMUsePhysics");
    return param_1;
  }
}


