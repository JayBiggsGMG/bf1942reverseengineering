// Original: operator<<
// Cleaned: operator
// Address: 0x083FC050


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::InputDeviceAxes) */

ostream * dice::ref2::io::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "IDAxis_0";
    break;
  case 1:
    pcVar1 = "IDAxis_1";
    break;
  case 2:
    pcVar1 = "IDAxis_2";
    break;
  case 3:
    pcVar1 = "IDAxis_3";
    break;
  case 4:
    pcVar1 = "IDAxis_4";
    break;
  case 5:
    pcVar1 = "IDAxis_5";
    break;
  case 6:
    pcVar1 = "IDAxis_6";
    break;
  case 7:
    pcVar1 = "IDAxis_7";
    break;
  case 8:
    pcVar1 = "IDAxis_8";
    break;
  case 9:
    pcVar1 = "IDAxis_9";
    break;
  case 10:
    pcVar1 = "IDAxis_10";
    break;
  case 0xb:
    pcVar1 = "IDAxis_11";
    break;
  case 0xc:
    pcVar1 = "IDAxis_12";
    break;
  case 0xd:
    pcVar1 = "IDAxis_13";
    break;
  case 0xe:
    pcVar1 = "IDAxis_14";
    break;
  case 0xf:
    pcVar1 = "IDAxis_15";
    break;
  default:
    pcVar1 = "None";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

