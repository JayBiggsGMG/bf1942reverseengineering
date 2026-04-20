/*
 * Program: BF1942_r.exe
 * Function: FUN_00899549
 * Entry: 00899549
 * Naming: address-based
 */


void FUN_00899549(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  
  while( true ) {
    iVar1 = in_ECX * 2 + 2;
    if (in_EDX <= iVar1) break;
    if (*(uint *)(*(int *)(param_1 + iVar1 * 4) + 0xc) <
        *(uint *)(*(int *)(param_1 + -4 + iVar1 * 4) + 0xc)) {
      iVar1 = in_ECX * 2 + 1;
    }
    *(undefined4 *)(param_1 + in_ECX * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    in_ECX = iVar1;
  }
  if (iVar1 == in_EDX) {
    *(undefined4 *)(param_1 + in_ECX * 4) = *(undefined4 *)(param_1 + -4 + in_EDX * 4);
  }
  FUN_00898f62(param_1,param_2,param_3);
  return;
}


