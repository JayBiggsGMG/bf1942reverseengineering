/*
 * Program: BF1942_r.exe
 * Function: FUN_008edbed
 * Entry: 008edbed
 * Naming: address-based
 */


void FUN_008edbed(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb6d68;
  piVar2 = (int *)0x0;
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    piVar2 = *(int **)in_ECX[4];
  }
  if (piVar2 != (int *)in_ECX[4]) {
    do {
      iVar1 = piVar2[2];
      if (iVar1 != 0) {
        FUN_008ed917();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)in_ECX[4]);
  }
  FUN_008ed7c3();
  FUN_008fe9de();
  return;
}


