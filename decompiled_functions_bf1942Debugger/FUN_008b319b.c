/*
 * Program: BF1942_r.exe
 * Function: FUN_008b319b
 * Entry: 008b319b
 * Naming: address-based
 */


void FUN_008b319b(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar2 * 4);
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x28) + iVar2 * 4) = uVar1;
  return;
}


