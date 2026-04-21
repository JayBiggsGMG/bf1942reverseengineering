// Function: FUN_0054bb10
// Address: 0054bb10


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_0054bb10(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"c_PGFNoGrip");
    return param_1;
  default:
    std::operator<<(param_1,"c_PGFContactGrip");
    return param_1;
  case 2:
    std::operator<<(param_1,"c_PGFRollGrip");
    return param_1;
  case 4:
    std::operator<<(param_1,"c_PGFEngineGrip");
    return param_1;
  case 8:
    std::operator<<(param_1,"c_PGFRollGripWhenOccupied");
    return param_1;
  case 0x20:
    std::operator<<(param_1,"c_PGFDummyGrip");
    return param_1;
  case 0x24:
    std::operator<<(param_1,"c_PGFEngineDummyGrip");
    return param_1;
  case 0x80:
    std::operator<<(param_1,"c_PGFStaticFriction");
    return param_1;
  }
}


