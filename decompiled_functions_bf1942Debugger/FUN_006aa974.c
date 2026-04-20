/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa974
 * Entry: 006aa974
 * Naming: address-based
 */


void FUN_006aa974(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  
  while ((iVar2 = (in_EDX + -1) / 2, param_1 < in_EDX &&
         (uVar1 = *(uint *)(in_ECX + iVar2 * 4), uVar1 < param_2))) {
    *(uint *)(in_ECX + in_EDX * 4) = uVar1;
    in_EDX = iVar2;
  }
  *(uint *)(in_ECX + in_EDX * 4) = param_2;
  return;
}


