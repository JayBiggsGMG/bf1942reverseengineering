/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd4c0
 * Entry: 004cd4c0
 * Naming: address-based
 */


undefined4
FUN_004cd4c0(char *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  char *in_ECX;
  char *in_EDX;
  
  if (in_ECX == (char *)0x0) {
    return 0xffffffff;
  }
  if (*in_ECX == '\0') {
    return 0xffffffff;
  }
  if (in_EDX == (char *)0x0) {
    return 0xffffffff;
  }
  if (*in_EDX == '\0') {
    return 0xffffffff;
  }
  if (DAT_00c23d30 == 0) {
    FUN_004cd362();
  }
  iVar1 = FUN_004d11f1();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 8) = 1;
  iVar2 = FUN_004c77ad();
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      iVar2 = FUN_004c77ad();
      *(int *)(iVar1 + 0x24) = iVar2;
      if (iVar2 == 0) goto LAB_004cd587;
    }
    *(undefined4 *)(iVar1 + 0x34) = param_5;
    *(undefined4 *)(iVar1 + 0x38) = param_6;
    *(undefined4 *)(iVar1 + 0x3c) = param_7;
    *(int *)(iVar1 + 0xfc) = param_2;
    *(int *)(iVar1 + 0x2c) = param_4;
    *(undefined4 *)(iVar1 + 0xf4) = param_3;
    if ((param_2 == 0) || (iVar2 = FUN_004d25be(), iVar2 != 0)) {
      pFVar3 = fopen(in_EDX,"wb");
      *(FILE **)(iVar1 + 0x28) = pFVar3;
      if (pFVar3 != (FILE *)0x0) {
        if (param_4 != 0) {
          while (iVar1 = FUN_004cd28f(), iVar1 == 0) {
            FUN_004c7784();
          }
          return 0;
        }
        return *(undefined4 *)(iVar1 + 4);
      }
    }
  }
LAB_004cd587:
  FUN_004d0fd1();
  return 0xffffffff;
}


