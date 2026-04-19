// Function: FUN_00718fe0
// Address: 00718fe0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00718fe0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,int param_2)

{
  if (param_2 == 0) {
    std::operator<<(param_1,"local");
  }
  else {
    if (param_2 == 1) {
      std::operator<<(param_1,"strategic");
      return param_1;
    }
    if (param_2 == 2) {
      std::operator<<(param_1,"full");
      return param_1;
    }
  }
  return param_1;
}


