/*
 * Program: BF1942_r.exe
 * Function: FUN_008cd167
 * Entry: 008cd167
 * Naming: address-based
 */


void FUN_008cd167(int param_1,undefined4 param_2)

{
  int in_ECX;
  int in_EDX;
  int iVar1;
  int iVar2;
  
  iVar1 = in_EDX;
  while( true ) {
    iVar2 = iVar1 * 2 + 2;
    if (param_1 <= iVar2) break;
    if (*(float *)(in_ECX + iVar2 * 4) < *(float *)(in_ECX + -4 + iVar2 * 4)) {
      iVar2 = iVar1 * 2 + 1;
    }
    *(undefined4 *)(in_ECX + iVar1 * 4) = *(undefined4 *)(in_ECX + iVar2 * 4);
    iVar1 = iVar2;
  }
  if (iVar2 == param_1) {
    *(undefined4 *)(in_ECX + iVar1 * 4) = *(undefined4 *)(in_ECX + -4 + param_1 * 4);
  }
  FUN_008cc558(in_EDX,param_2);
  return;
}


