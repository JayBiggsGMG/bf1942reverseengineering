/*
 * Program: BF1942_r.exe
 * Function: FUN_0042cd7e
 * Entry: 0042cd7e
 * Naming: address-based
 */


void FUN_0042cd7e(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)thunk_FUN_0042b84c(local_8,&param_1);
  if (*piVar1 != *(int *)(in_ECX + 0x30)) {
    thunk_FUN_0042bce7(*(undefined4 *)(*(int *)(*piVar1 + 0x10) + 4),param_2);
  }
  return;
}


