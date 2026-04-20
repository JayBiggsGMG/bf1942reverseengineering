/*
 * Program: BF1942_r.exe
 * Function: FUN_0090aba0
 * Entry: 0090aba0
 * Naming: address-based
 */


void FUN_0090aba0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = in_ECX + 2;
  *in_ECX = &PTR_FUN_00bc0358;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    FUN_00900553();
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  in_ECX[1] = in_ECX[0x202];
  ~time_put<>();
  FUN_0090ab66();
  return;
}


