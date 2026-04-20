/*
 * Program: BF1942_r.exe
 * Function: FUN_005fecff
 * Entry: 005fecff
 * Naming: address-based
 */


void FUN_005fecff(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = (int *)in_ECX[6];
  *in_ECX = &PTR_LAB_00b61040;
  if (piVar2 != (int *)in_ECX[7]) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_005dbbe7();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)in_ECX[7]);
  }
  FUN_005dc251();
  FUN_00577a19();
  *in_ECX = &PTR_LAB_00b61024;
  return;
}


