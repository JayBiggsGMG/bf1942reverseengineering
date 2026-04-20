/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd3a1
 * Entry: 004cd3a1
 * Naming: address-based
 */


undefined4
FUN_004cd3a1(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  char *in_ECX;
  char *in_EDX;
  
  if (in_ECX == (char *)0x0) {
    return 0xffffffff;
  }
  if (*in_ECX == '\0') {
    return 0xffffffff;
  }
  if (param_2 < 0) {
    return 0xffffffff;
  }
  if ((param_1 != 0) && (param_2 == 0)) {
    return 0xffffffff;
  }
  if (DAT_00c23d30 == 0) {
    FUN_004cd362();
  }
  iVar1 = FUN_004d11f1();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  iVar2 = FUN_004c77ad();
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    if ((in_EDX != (char *)0x0) && (*in_EDX != '\0')) {
      iVar2 = FUN_004c77ad();
      *(int *)(iVar1 + 0x24) = iVar2;
      if (iVar2 == 0) goto LAB_004cd48f;
    }
    *(undefined4 *)(iVar1 + 0x34) = param_6;
    *(undefined4 *)(iVar1 + 0x38) = param_7;
    *(undefined4 *)(iVar1 + 0x3c) = param_8;
    *(undefined4 *)(iVar1 + 0xf4) = param_4;
    *(int *)(iVar1 + 0xfc) = param_3;
    *(int *)(iVar1 + 0x2c) = param_5;
    *(uint *)(iVar1 + 0xa8) = (uint)(param_1 != 0);
    if ((param_1 != 0) == 0) {
      iVar2 = FUN_004d2b35(0x800,0x800);
    }
    else {
      iVar2 = FUN_004d2b86(param_1,param_2);
    }
    if ((iVar2 != 0) && ((param_3 == 0 || (iVar2 = FUN_004d25be(), iVar2 != 0)))) {
      if (param_5 != 0) {
        while (iVar1 = FUN_004cd28f(), iVar1 == 0) {
          FUN_004c7784();
        }
        return 0;
      }
      return *(undefined4 *)(iVar1 + 4);
    }
  }
LAB_004cd48f:
  FUN_004d0fd1();
  return 0xffffffff;
}


