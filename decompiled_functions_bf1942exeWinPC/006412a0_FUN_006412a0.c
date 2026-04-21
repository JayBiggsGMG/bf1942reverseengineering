// Function: FUN_006412a0
// Address: 006412a0


undefined4 __fastcall FUN_006412a0(int param_1)

{
  bool bVar1;
  
  if (param_1 < 0x81) {
    if (param_1 != 0x80) {
      switch(param_1) {
      case 1:
      case 2:
      case 4:
      case 8:
      case 0x10:
      case 0x20:
      case 0x40:
        break;
      default:
        goto switchD_006412b9_caseD_3;
      }
    }
  }
  else {
    if (param_1 < 0x401) {
      if (param_1 == 0x400) {
        return 1;
      }
      if (param_1 == 0x100) {
        return 1;
      }
      bVar1 = param_1 == 0x200;
    }
    else {
      if (param_1 == 0x800) {
        return 1;
      }
      bVar1 = param_1 == 0x1000;
    }
    if (!bVar1) {
switchD_006412b9_caseD_3:
      return 0;
    }
  }
  return 1;
}


