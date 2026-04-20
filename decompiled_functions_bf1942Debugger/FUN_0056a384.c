/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a384
 * Entry: 0056a384
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056a384(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x418) != 0) &&
     (iVar1 = thunk_FUN_004204e0(), param_1 == *(int *)(iVar1 + 0xac))) {
    if (3.0 < (float)_DAT_00c4d080 - *(float *)(in_ECX + 0x5c4)) {
      *(float *)(in_ECX + 0x5c4) = (float)_DAT_00c4d080;
      if ((*(int **)(in_ECX + 0x110) != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 0x110) + 0xc))(0x13),
         piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))();
      }
    }
  }
  return;
}


