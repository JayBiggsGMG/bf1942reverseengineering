/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e1c7
 * Entry: 0088e1c7
 * Naming: address-based
 */


void FUN_0088e1c7(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  *in_ECX = &PTR_FUN_00bad8d0;
  if (in_ECX[1] != 0) {
    thunk_FUN_00494f3a(in_ECX[1]);
    in_ECX[1] = 0;
  }
  for (piVar2 = (int *)in_ECX[7]; piVar2 != (int *)in_ECX[8]; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      thunk_FUN_00494f3a(*piVar2);
    }
  }
  for (piVar2 = (int *)in_ECX[3]; piVar2 != (int *)in_ECX[4]; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      thunk_FUN_00494f3a(*piVar2);
    }
  }
  iVar1 = in_ECX[0xf];
  if (iVar1 != 0) {
    FUN_008c75a2();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_0083d4d3();
  thunk_FUN_0042cf41();
  FUN_0088e0fa();
  FUN_0088e0db();
  FUN_0088e0db();
  FUN_00846ecd();
  return;
}


