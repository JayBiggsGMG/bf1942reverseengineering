// Function: FUN_004c6c50
// Address: 004c6c50


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004c6c50(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"CstExplosion");
    return param_1;
  case 1:
    std::operator<<(param_1,"CstMachinegun");
    return param_1;
  case 2:
    std::operator<<(param_1,"CstHitShake");
    return param_1;
  case 3:
    std::operator<<(param_1,"CstDieShake");
    break;
  case 0xffffffff:
    std::operator<<(param_1,"CstNoShake");
    return param_1;
  }
  return param_1;
}


