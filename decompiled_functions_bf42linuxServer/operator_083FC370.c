// Original: operator<<
// Cleaned: operator
// Address: 0x083FC370


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::InputDeviceButtons) */

ostream * dice::ref2::io::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0x4000) {
    pcVar1 = "IDButton_14";
    goto LAB_083fc3c7;
  }
  if (param_2 < 0x4001) {
    if (param_2 == 0x40) {
      pcVar1 = "IDButton_6";
      goto LAB_083fc3c7;
    }
    if (param_2 < 0x41) {
      if (param_2 == 4) {
        pcVar1 = "IDButton_2";
        goto LAB_083fc3c7;
      }
      if (param_2 < 5) {
        if (param_2 == 1) {
          pcVar1 = "IDButton_0";
          goto LAB_083fc3c7;
        }
        if (param_2 < 2) {
          if (param_2 == -0x80000000) {
            pcVar1 = "IDButton_31";
            goto LAB_083fc3c7;
          }
        }
        else if (param_2 == 2) {
          pcVar1 = "IDButton_1";
          goto LAB_083fc3c7;
        }
      }
      else {
        if (param_2 == 0x10) {
          pcVar1 = "IDButton_4";
          goto LAB_083fc3c7;
        }
        if (param_2 < 0x11) {
          if (param_2 == 8) {
            pcVar1 = "IDButton_3";
            goto LAB_083fc3c7;
          }
        }
        else if (param_2 == 0x20) {
          pcVar1 = "IDButton_5";
          goto LAB_083fc3c7;
        }
      }
    }
    else {
      if (param_2 == 0x400) {
        pcVar1 = "IDButton_10";
        goto LAB_083fc3c7;
      }
      if (param_2 < 0x401) {
        if (param_2 == 0x100) {
          pcVar1 = "IDButton_8";
          goto LAB_083fc3c7;
        }
        if (param_2 < 0x101) {
          if (param_2 == 0x80) {
            pcVar1 = "IDButton_7";
            goto LAB_083fc3c7;
          }
        }
        else if (param_2 == 0x200) {
          pcVar1 = "IDButton_9";
          goto LAB_083fc3c7;
        }
      }
      else {
        if (param_2 == 0x1000) {
          pcVar1 = "IDButton_12";
          goto LAB_083fc3c7;
        }
        if (param_2 < 0x1001) {
          if (param_2 == 0x800) {
            pcVar1 = "IDButton_11";
            goto LAB_083fc3c7;
          }
        }
        else if (param_2 == 0x2000) {
          pcVar1 = "IDButton_13";
          goto LAB_083fc3c7;
        }
      }
    }
  }
  else {
    if (param_2 == 0x400000) {
      pcVar1 = "IDButton_22";
      goto LAB_083fc3c7;
    }
    if (param_2 < 0x400001) {
      if (param_2 == 0x40000) {
        pcVar1 = "IDButton_18";
        goto LAB_083fc3c7;
      }
      if (param_2 < 0x40001) {
        if (param_2 == 0x10000) {
          pcVar1 = "IDButton_16";
          goto LAB_083fc3c7;
        }
        if (param_2 < 0x10001) {
          if (param_2 == 0x8000) {
            pcVar1 = "IDButton_15";
            goto LAB_083fc3c7;
          }
        }
        else if (param_2 == 0x20000) {
          pcVar1 = "IDButton_17";
          goto LAB_083fc3c7;
        }
      }
      else {
        if (param_2 == 0x100000) {
          pcVar1 = "IDButton_20";
          goto LAB_083fc3c7;
        }
        if (param_2 < 0x100001) {
          if (param_2 == 0x80000) {
            pcVar1 = "IDButton_19";
            goto LAB_083fc3c7;
          }
        }
        else if (param_2 == 0x200000) {
          pcVar1 = "IDButton_21";
          goto LAB_083fc3c7;
        }
      }
    }
    else {
      if (param_2 == 0x4000000) {
        pcVar1 = "IDButton_26";
        goto LAB_083fc3c7;
      }
      if (param_2 < 0x4000001) {
        if (param_2 == 0x1000000) {
          pcVar1 = "IDButton_24";
          goto LAB_083fc3c7;
        }
        if (param_2 < 0x1000001) {
          if (param_2 == 0x800000) {
            pcVar1 = "IDButton_23";
            goto LAB_083fc3c7;
          }
        }
        else if (param_2 == 0x2000000) {
          pcVar1 = "IDButton_25";
          goto LAB_083fc3c7;
        }
      }
      else {
        if (param_2 == 0x10000000) {
          pcVar1 = "IDButton_28";
          goto LAB_083fc3c7;
        }
        if (param_2 < 0x10000001) {
          if (param_2 == 0x8000000) {
            pcVar1 = "IDButton_27";
            goto LAB_083fc3c7;
          }
        }
        else {
          if (param_2 == 0x20000000) {
            pcVar1 = "IDButton_29";
            goto LAB_083fc3c7;
          }
          if (param_2 == 0x40000000) {
            pcVar1 = "IDButton_30";
            goto LAB_083fc3c7;
          }
        }
      }
    }
  }
  pcVar1 = "None";
LAB_083fc3c7:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

