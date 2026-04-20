/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd681
 * Entry: 004cd681
 * Naming: address-based
 */


undefined4
FUN_004cd681(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  char *in_ECX;
  char *in_EDX;
  
  if ((in_ECX != (char *)0x0) && (*in_ECX != '\0')) {
    if (DAT_00c23d30 == 0) {
      FUN_004cd362();
    }
    iVar1 = FUN_004d11f1();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = 3;
      iVar2 = FUN_004c77ad();
      *(int *)(iVar1 + 0x10) = iVar2;
      if (iVar2 != 0) {
        if ((in_EDX == (char *)0x0) || (*in_EDX == '\0')) {
LAB_004cd6ea:
          *(undefined4 *)(iVar1 + 0x34) = param_3;
          *(undefined4 *)(iVar1 + 0x38) = param_4;
          *(undefined4 *)(iVar1 + 0x3c) = param_5;
          *(int *)(iVar1 + 0x2c) = param_2;
          *(undefined4 *)(iVar1 + 0xf4) = param_1;
          if (param_2 == 0) {
            return *(undefined4 *)(iVar1 + 4);
          }
          while (iVar1 = FUN_004cd28f(), iVar1 == 0) {
            FUN_004c7784();
          }
          return 0;
        }
        iVar2 = FUN_004c77ad();
        *(int *)(iVar1 + 0x24) = iVar2;
        if (iVar2 != 0) goto LAB_004cd6ea;
      }
      FUN_004d0fd1();
    }
  }
  return 0xffffffff;
}


