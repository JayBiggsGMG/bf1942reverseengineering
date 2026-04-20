/*
 * Program: BF1942_r.exe
 * Function: FUN_0051ede4
 * Entry: 0051ede4
 * Naming: address-based
 */


void FUN_0051ede4(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x410) != -1) {
    iVar1 = FUN_004dd55a(*(int *)(in_ECX + 0x410));
    if (iVar1 != 0) {
      iVar1 = FUN_004f5ca7();
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x170) = 0;
      }
    }
  }
  if (param_1 != -1) {
    iVar1 = FUN_004dd55a(param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_004f5ca7();
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x170) = 1;
      }
    }
  }
  *(int *)(in_ECX + 0x410) = param_1;
  return;
}


