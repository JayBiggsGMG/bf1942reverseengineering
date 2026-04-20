/*
 * Program: Battlefield 1942
 * Function: FUN_00654efc
 * Entry: 00654efc
 * Naming: address-based
 */


ulonglong FUN_00654efc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  ulonglong uVar3;
  int local_20 [8];
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x18);
  piVar4 = (int *)dice::bf::ai::Vehicle::getMinLevelMap(*(Vehicle **)(param_1 + 0x24));
  local_20[1] = 0;
  local_20[0] = param_2 + iVar2;
  local_20[2] = param_3 + iVar1;
  uVar3 = (**(code **)(*piVar4 + 0x10))(piVar4,local_20);
  return ((-uVar3 | uVar3) << 0x20) >> 0x3f;
}


