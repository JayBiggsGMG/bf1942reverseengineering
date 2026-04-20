/*
 * Program: BF1942_r.exe
 * Function: FUN_008678f8
 * Entry: 008678f8
 * Naming: address-based
 */


void FUN_008678f8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *param_1;
  iVar2 = (**(code **)(iVar3 + 0xdc))();
  (**(code **)(iVar3 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 8) + iVar2 * 4));
  piVar1 = *(int **)(in_ECX + 0xc);
  iVar3 = (**(code **)(*piVar1 + 0x18))();
  if (iVar3 == 2) {
    iVar3 = (**(code **)(*param_1 + 0xdc))(param_2,param_3,param_4,param_5);
    FUN_00865fe2(param_1,*(undefined4 *)(*(int *)(in_ECX + 8) + iVar3 * 4),param_2,param_3,param_4,
                 param_5);
  }
  else {
    iVar3 = *piVar1;
    iVar2 = (**(code **)(*param_1 + 0xdc))(param_2,param_3,param_4);
    (**(code **)(iVar3 + 0x14))(param_1,*(undefined4 *)(*(int *)(in_ECX + 8) + iVar2 * 4));
  }
  return;
}


