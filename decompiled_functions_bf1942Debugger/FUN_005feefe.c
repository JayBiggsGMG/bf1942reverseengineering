/*
 * Program: BF1942_r.exe
 * Function: FUN_005feefe
 * Entry: 005feefe
 * Naming: address-based
 */


void FUN_005feefe(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = (int *)in_ECX[7];
  *in_ECX = &PTR_LAB_00b61088;
  if (piVar2 != (int *)in_ECX[8]) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_005dbbe7();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)in_ECX[8]);
  }
  FUN_005dc251();
  return;
}


