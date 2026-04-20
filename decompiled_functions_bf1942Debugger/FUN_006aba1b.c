/*
 * Program: BF1942_r.exe
 * Function: FUN_006aba1b
 * Entry: 006aba1b
 * Naming: address-based
 */


void FUN_006aba1b(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  
  iVar1 = in_EDX;
  while( true ) {
    iVar2 = iVar1 * 2 + 2;
    if (param_1 <= iVar2) break;
    if (*(uint *)(in_ECX + iVar2 * 4) < *(uint *)(in_ECX + -4 + iVar2 * 4)) {
      iVar2 = iVar1 * 2 + 1;
    }
    *(undefined4 *)(in_ECX + iVar1 * 4) = *(undefined4 *)(in_ECX + iVar2 * 4);
    iVar1 = iVar2;
  }
  if (iVar2 == param_1) {
    *(undefined4 *)(in_ECX + iVar1 * 4) = *(undefined4 *)(in_ECX + -4 + param_1 * 4);
  }
  FUN_006aa974(in_EDX,param_2);
  return;
}


