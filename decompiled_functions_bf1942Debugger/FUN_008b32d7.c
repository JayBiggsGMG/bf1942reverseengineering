/*
 * Program: BF1942_r.exe
 * Function: FUN_008b32d7
 * Entry: 008b32d7
 * Naming: address-based
 */


void FUN_008b32d7(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xc) + 8))(param_1);
  }
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar1 * 4) = 0;
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x28) + iVar1 * 4) = 0x38d1b717;
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 0x24)) = 1;
  if (*(int *)(in_ECX + 8) != 0) {
    iVar1 = (**(code **)(*param_1 + 0xdc))();
    *(undefined4 *)(*(int *)(in_ECX + 8) + iVar1 * 4) = 0xffffffff;
  }
  return;
}


