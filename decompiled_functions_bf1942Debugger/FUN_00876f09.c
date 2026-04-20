/*
 * Program: BF1942_r.exe
 * Function: FUN_00876f09
 * Entry: 00876f09
 * Naming: address-based
 */


void FUN_00876f09(int *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 4))(param_1);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*param_1 + 0xdc))();
    *(undefined1 *)(iVar2 + *(int *)(in_ECX + 0x24)) = 1;
    (**(code **)(**(int **)(in_ECX + 0xc) + 8))(param_1);
  }
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar2 + *(int *)(in_ECX + 0x24)) = 0;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar2 * 4) = 0;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar2 * 4) = 0;
  return;
}


