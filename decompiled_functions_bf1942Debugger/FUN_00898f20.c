/*
 * Program: BF1942_r.exe
 * Function: FUN_00898f20
 * Entry: 00898f20
 * Naming: address-based
 */


void FUN_00898f20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  
  while (in_EDX < in_ECX) {
    iVar2 = (in_ECX + -1) / 2;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(param_2 + 8) <= *(uint *)(iVar1 + 8)) break;
    *(int *)(param_1 + in_ECX * 4) = iVar1;
    in_ECX = iVar2;
  }
  *(int *)(param_1 + in_ECX * 4) = param_2;
  return;
}


