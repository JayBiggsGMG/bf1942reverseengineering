/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf13c
 * Entry: 008cf13c
 * Naming: address-based
 */


void FUN_008cf13c(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  undefined1 local_8 [4];
  
  if (in_ECX != 0) {
    if ((char)param_1 != '\0') {
      thunk_FUN_0042baab(*(undefined4 *)(in_EDX + 4),local_8);
    }
    iVar1 = FUN_008cb478();
    if (iVar1 != 0) {
      do {
        FUN_008cf13c(param_1._3_1_ == '\0');
        iVar1 = *(int *)(iVar1 + 0x54);
      } while (iVar1 != 0);
    }
  }
  return;
}


