// Function: FUN_004c5220
// Address: 004c5220


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004c5220(basic_ostream<char,struct_std::char_traits<char>_> *param_1,int param_2)

{
  if (param_2 == 0) {
    std::operator<<(param_1,"VCLand");
  }
  else {
    if (param_2 == 1) {
      std::operator<<(param_1,"VCSea");
      return param_1;
    }
    if (param_2 == 2) {
      std::operator<<(param_1,"VCAir");
      return param_1;
    }
  }
  return param_1;
}


