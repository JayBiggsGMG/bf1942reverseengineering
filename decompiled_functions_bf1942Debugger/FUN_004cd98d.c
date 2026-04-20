/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd98d
 * Entry: 004cd98d
 * Naming: address-based
 */


undefined4 FUN_004cd98d(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *in_ECX;
  int in_EDX;
  
  if ((in_ECX != (char *)0x0) && (*in_ECX != '\0')) {
    if (DAT_00c23d30 == 0) {
      FUN_004cd362();
    }
    iVar1 = FUN_004d11f1();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar2 = FUN_004c77ad();
      *(int *)(iVar1 + 0x10) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x38) = param_1;
        *(undefined4 *)(iVar1 + 0x3c) = param_2;
        *(undefined4 *)(iVar1 + 0xfc) = 0;
        *(int *)(iVar1 + 0x2c) = in_EDX;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0xf4) = 0;
        *(undefined4 *)(iVar1 + 0xa8) = 0;
        iVar2 = FUN_004d2b35(0x800,0x800);
        if (iVar2 != 0) {
          if (in_EDX == 0) {
            return *(undefined4 *)(iVar1 + 4);
          }
          while (iVar1 = FUN_004cd28f(), iVar1 == 0) {
            FUN_004c7784();
          }
          return 0;
        }
      }
      FUN_004d0fd1();
    }
  }
  return 0xffffffff;
}


