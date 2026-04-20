// Original: operator<<
// Cleaned: operator
// Address: 0x083FBD70


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::InputDeviceFlags) */

ostream * dice::ref2::io::operator<<(ostream *param_1,uint param_2)

{
  char *pcVar1;
  
  if (param_2 == 0x10) {
    pcVar1 = "IDFGameController_2";
    goto LAB_083fbda1;
  }
  if (param_2 < 0x11) {
    if (param_2 == 2) {
      pcVar1 = "IDFKeyboard";
      goto LAB_083fbda1;
    }
    if (param_2 < 3) {
      if ((param_2 != 0) && (param_2 == 1)) {
        pcVar1 = "IDFMouse";
        goto LAB_083fbda1;
      }
    }
    else {
      if (param_2 == 4) {
        pcVar1 = "IDFGameController_0";
        goto LAB_083fbda1;
      }
      if (param_2 == 8) {
        pcVar1 = "IDFGameController_1";
        goto LAB_083fbda1;
      }
    }
  }
  else {
    if (param_2 == 0x80) {
      pcVar1 = "IDFGameController_5";
      goto LAB_083fbda1;
    }
    if (param_2 < 0x81) {
      if (param_2 == 0x20) {
        pcVar1 = "IDFGameController_3";
        goto LAB_083fbda1;
      }
      if (param_2 == 0x40) {
        pcVar1 = "IDFGameController_4";
        goto LAB_083fbda1;
      }
    }
    else {
      if (param_2 == 0x200) {
        pcVar1 = "IDFGameController_7";
        goto LAB_083fbda1;
      }
      if (param_2 < 0x201) {
        if (param_2 == 0x100) {
          pcVar1 = "IDFGameController_6";
          goto LAB_083fbda1;
        }
      }
      else if (param_2 == 0xffffffff) {
        pcVar1 = "IDFAll";
        goto LAB_083fbda1;
      }
    }
  }
  pcVar1 = "IDFNone";
LAB_083fbda1:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

