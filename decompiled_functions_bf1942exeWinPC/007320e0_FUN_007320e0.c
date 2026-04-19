// Function: FUN_007320e0
// Address: 007320e0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_007320e0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"Required");
    return param_1;
  case 1:
    std::operator<<(param_1,"RequiredPositive");
    return param_1;
  case 2:
    std::operator<<(param_1,"RequiredNegative");
    return param_1;
  case 3:
    std::operator<<(param_1,"Advisory");
    return param_1;
  case 4:
    std::operator<<(param_1,"AdvisoryPositive");
    return param_1;
  case 5:
    std::operator<<(param_1,"AdvisoryNegative");
  }
  return param_1;
}


