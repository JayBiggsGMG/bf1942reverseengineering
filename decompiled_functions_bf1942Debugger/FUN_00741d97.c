/*
 * Program: BF1942_r.exe
 * Function: FUN_00741d97
 * Entry: 00741d97
 * Naming: address-based
 */


void FUN_00741d97(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = (int)param_1;
  if (param_1 == (int *)*(int *)(in_ECX + 0x14)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  param_1 = (int *)**(int **)(in_ECX + 0xc);
  if (param_1 != *(int **)(in_ECX + 0xc)) {
    do {
      iVar2 = (int)param_1;
      if (*(int *)((int)param_1 + 0x28) == iVar1) {
        (**(code **)(**(int **)((int)param_1 + 0x28) + 4))();
        FUN_00741aab(&param_1,iVar2);
        return;
      }
      FUN_007413da();
    } while (param_1 != (int *)*(int *)(in_ECX + 0xc));
  }
  return;
}


