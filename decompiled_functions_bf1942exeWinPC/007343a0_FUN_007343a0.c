// Function: FUN_007343a0
// Address: 007343a0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_007343a0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"LZXMin");
    return param_1;
  case 1:
    std::operator<<(param_1,"LZZMin");
    return param_1;
  case 2:
    std::operator<<(param_1,"LZXMax");
    return param_1;
  case 3:
    std::operator<<(param_1,"LZZMax");
    return param_1;
  case 4:
    std::operator<<(param_1,"LZUndefined");
  }
  return param_1;
}


