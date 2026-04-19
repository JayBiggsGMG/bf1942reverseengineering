// Function: FUN_00616df0
// Address: 00616df0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00616df0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,int param_2)

{
  if (param_2 == 0) {
    std::operator<<(param_1,"SELECT");
    return param_1;
  }
  if (param_2 == 1) {
    std::operator<<(param_1,"MOVE");
    return param_1;
  }
  if (param_2 == 2) {
    std::operator<<(param_1,"ROTATE");
    return param_1;
  }
  if (param_2 == 3) {
    std::operator<<(param_1,"SCALE");
  }
  return param_1;
}


