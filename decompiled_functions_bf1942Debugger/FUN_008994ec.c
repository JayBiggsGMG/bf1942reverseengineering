/*
 * Program: BF1942_r.exe
 * Function: FUN_008994ec
 * Entry: 008994ec
 * Naming: address-based
 */


void FUN_008994ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  
  while( true ) {
    iVar1 = in_ECX * 2 + 2;
    if (in_EDX <= iVar1) break;
    if (*(uint *)(*(int *)(param_1 + iVar1 * 4) + 8) <
        *(uint *)(*(int *)(param_1 + -4 + iVar1 * 4) + 8)) {
      iVar1 = in_ECX * 2 + 1;
    }
    *(undefined4 *)(param_1 + in_ECX * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    in_ECX = iVar1;
  }
  if (iVar1 == in_EDX) {
    *(undefined4 *)(param_1 + in_ECX * 4) = *(undefined4 *)(param_1 + -4 + in_EDX * 4);
  }
  FUN_00898f20(param_1,param_2,param_3);
  return;
}


