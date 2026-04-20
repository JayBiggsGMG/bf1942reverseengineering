// Original: operator<<
// Cleaned: operator
// Address: 0x0848FE70


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::LandingZoneDirection) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "LZXMin";
    break;
  case 1:
    pcVar1 = "LZZMin";
    break;
  case 2:
    pcVar1 = "LZXMax";
    break;
  case 3:
    pcVar1 = "LZZMax";
    break;
  case 4:
    pcVar1 = "LZUndefined";
    break;
  default:
    goto switchD_0848fe85_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0848fe85_default:
  return param_1;
}

