// Function: FUN_00442b40
// Address: 00442b40


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00442b40(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"GMSingle");
    return param_1;
  case 1:
    std::operator<<(param_1,"GMClient");
    return param_1;
  case 2:
    std::operator<<(param_1,"GMServer");
    return param_1;
  case 3:
    std::operator<<(param_1,"GMClientServer");
    return param_1;
  default:
    std::operator<<(param_1,"GMInvalid");
    return param_1;
  }
}


