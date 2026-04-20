/*
 * Program: BF1942_r.exe
 * Function: FUN_0080074e
 * Entry: 0080074e
 * Naming: address-based
 */


undefined4 FUN_0080074e(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if ((-1 < (int)param_1) && (uVar1 = FUN_007ff672(), param_1 < uVar1)) {
    iVar2 = (**(code **)(**(int **)(param_1 * 4 + *(int *)(in_ECX + 8)) + 4))();
    if (iVar2 == 0) {
      return *(undefined4 *)(param_1 * 4 + *(int *)(in_ECX + 8));
    }
  }
  return 0;
}


