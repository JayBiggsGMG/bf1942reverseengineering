/*
 * Program: BF1942_r.exe
 * Function: FUN_005dcc2d
 * Entry: 005dcc2d
 * Naming: address-based
 */


void FUN_005dcc2d(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar3 = (int *)in_ECX[3];
  *in_ECX = &PTR_LAB_00b5cf68;
  piVar1 = (int *)*piVar3;
  while (piVar1 != piVar3) {
    iVar2 = piVar1[4];
    if (iVar2 != 0) {
      thunk_FUN_00494f3a(iVar2);
    }
    FUN_005d9dfe();
    piVar3 = (int *)in_ECX[3];
  }
  piVar3 = (int *)in_ECX[10];
  if (piVar3 != (int *)in_ECX[0xb]) {
    do {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        FUN_005dbbe7();
        thunk_FUN_00494f3a(iVar2);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)in_ECX[0xb]);
  }
  FUN_005dc251();
  FUN_00577a19();
  FUN_005dbb33();
  *in_ECX = &PTR_LAB_00b5cde8;
  return;
}


