// Function: FUN_00670c20
// Address: 00670c20


undefined4 FUN_00670c20(uint param_1)

{
  if (param_1 < 0x33) {
    if (param_1 == 0x32) {
      return 9;
    }
    switch(param_1) {
    case 0x14:
      return 1;
    case 0x15:
      return 2;
    case 0x16:
      return 3;
    case 0x17:
      return 6;
    case 0x18:
      return 7;
    case 0x19:
      return 5;
    case 0x1a:
      return 4;
    case 0x1c:
      return 8;
    case 0x29:
      return 10;
    }
  }
  else if (param_1 < 0x32545845) {
    if (param_1 == 0x32545844) {
      return 0xd;
    }
    if (param_1 < 0x51) {
      if (param_1 == 0x50) {
        return 0x12;
      }
      if (param_1 == 0x47) {
        return 0x13;
      }
      if (param_1 == 0x4b) {
        return 0x11;
      }
    }
    else if (param_1 == 0x31545844) {
      return 0xc;
    }
  }
  else {
    if (param_1 == 0x33545844) {
      return 0xe;
    }
    if (param_1 == 0x34545844) {
      return 0xf;
    }
    if (param_1 == 0x35545844) {
      return 0x10;
    }
  }
  return 0;
}


