/*
 * Program: BF1942_r.exe
 * Function: FUN_0080536f
 * Entry: 0080536f
 * Naming: address-based
 */


void FUN_0080536f(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 100) + 0x10))(*(int *)(in_ECX + 4) << 2);
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      *(undefined4 *)(iVar1 + iVar2 * 4) = param_1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 4));
  }
  local_8 = iVar1;
  iVar2 = FUN_00804804(iVar1);
  if (iVar2 < 0) {
    FUN_008051c7(&local_8);
  }
  else {
    (**(code **)(**(int **)(in_ECX + 100) + 0x18))(iVar1);
  }
  return;
}


