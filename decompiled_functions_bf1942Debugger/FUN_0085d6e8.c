/*
 * Program: BF1942_r.exe
 * Function: FUN_0085d6e8
 * Entry: 0085d6e8
 * Naming: address-based
 */


void FUN_0085d6e8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0xdc))();
  (**(code **)(iVar1 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 8) + iVar2 * 4));
  iVar1 = **(int **)(in_ECX + 0xc);
  iVar2 = (**(code **)(*param_1 + 0xdc))(param_1,param_2,param_3);
  (**(code **)(iVar1 + 0x14))(param_1,*(undefined4 *)(*(int *)(in_ECX + 8) + iVar2 * 4));
  return;
}


