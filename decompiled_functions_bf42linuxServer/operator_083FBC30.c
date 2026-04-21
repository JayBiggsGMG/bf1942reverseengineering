// Original: operator<<
// Cleaned: operator
// Address: 0x083FBC30


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::InputDeviceTypes) */

ostream * dice::ref2::io::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "IDTMouse";
    goto LAB_083fbc56;
  }
  if (1 < param_2) {
    if (param_2 == 2) {
      pcVar1 = "IDTGameController";
      goto LAB_083fbc56;
    }
    if (param_2 == 3) {
      pcVar1 = "IDTKeyboard";
      goto LAB_083fbc56;
    }
  }
  pcVar1 = "IDTUndefined";
LAB_083fbc56:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

