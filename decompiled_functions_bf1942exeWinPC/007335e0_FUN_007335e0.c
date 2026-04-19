// Function: FUN_007335e0
// Address: 007335e0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_007335e0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"KTScout");
    return param_1;
  case 1:
    std::operator<<(param_1,"KTAssault");
    return param_1;
  case 2:
    std::operator<<(param_1,"KTAT");
    return param_1;
  case 3:
    std::operator<<(param_1,"KTMedic");
    return param_1;
  case 4:
    std::operator<<(param_1,"KTEngineer");
    return param_1;
  case 5:
    std::operator<<(param_1,"KTRocketPack");
  }
  return param_1;
}


