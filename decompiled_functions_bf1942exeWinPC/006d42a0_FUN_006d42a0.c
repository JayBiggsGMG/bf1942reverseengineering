// Function: FUN_006d42a0
// Address: 006d42a0


void __thiscall FUN_006d42a0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) != '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    if (param_2 != 8) {
      *(undefined1 *)(param_1 + 0x2a5) = 1;
      *(int *)(param_1 + 0x10) = param_2;
      return;
    }
    *(undefined1 *)(param_1 + 0x2a5) = 0;
    *(undefined4 *)(param_1 + 0x10) = 8;
    return;
  }
  if (iVar1 == 8) {
    if (param_2 != 8) {
      *(int *)(param_1 + 0x10) = param_2;
      *(undefined1 *)(param_1 + 0x2a5) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x2a5) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 8) {
    *(uint *)(param_1 + 0x10) = (*(char *)(param_1 + 0x2a5) != '\0') - 1 & 8;
    goto LAB_006d4403;
  }
  switch(iVar1) {
  case 1:
    *(int *)(param_1 + 0xc) = param_2;
    if (2 < param_2) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    break;
  case 2:
    param_2 = param_2 + 7;
    goto LAB_006d43c7;
  case 3:
    param_2 = param_2 + 0xe;
    goto LAB_006d43c7;
  case 4:
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 == 1) || (iVar1 == 3)) {
      if (param_2 == 4) {
        *(undefined4 *)(param_1 + 0xc) = 0x32;
      }
      else {
        if (param_2 < 5) {
          param_2 = param_2 + 0x15;
        }
        else {
          param_2 = param_2 + 0x14;
        }
        *(int *)(param_1 + 0xc) = param_2;
      }
      if ((*(int *)(param_1 + 0x14) + 0x16 <= *(int *)(param_1 + 0xc)) &&
         (*(int *)(param_1 + 0xc) != 0x32)) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    else if (iVar1 == 2) {
      if (param_2 == 4) {
        *(undefined4 *)(param_1 + 0xc) = 0x37;
      }
      else if (param_2 == 5) {
        *(undefined4 *)(param_1 + 0xc) = 0x38;
      }
      else if (param_2 == 6) {
        *(undefined4 *)(param_1 + 0xc) = 0x39;
      }
      else if (param_2 == 7) {
        *(undefined4 *)(param_1 + 0xc) = 0x3a;
      }
    }
    break;
  case 5:
    param_2 = param_2 + 0x1a;
    *(int *)(param_1 + 0xc) = param_2;
    if ((param_2 < 0x1d) || (0x20 < param_2)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    break;
  case 6:
    param_2 = param_2 + 0x23;
    goto LAB_006d43c7;
  case 7:
    param_2 = param_2 + 0x2a;
LAB_006d43c7:
    *(int *)(param_1 + 0xc) = param_2;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    if (((iVar1 < 0x1d) || (iVar1 == 0x32)) || ((0x36 < iVar1 && (iVar1 < 0x3b)))) {
      FUN_006d4070();
      FUN_006d41c0();
    }
    else {
      FUN_006d3200();
      FUN_006d3320();
    }
  }
LAB_006d4403:
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x10) = (*(char *)(param_1 + 0x2a5) != '\0') - 1 & 8;
  return;
}


