/*
 * Program: Battlefield 1942
 * Function: FUN_00655dbc
 * Entry: 00655dbc
 * Naming: address-based
 */


ulonglong FUN_00655dbc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  ulonglong uVar3;
  int local_20 [8];
  
  iVar1 = param_1[1];
  iVar2 = *param_1;
  piVar4 = (int *)dice::bf::ai::Vehicle::getMinLevelMap((Vehicle *)param_1[4]);
  local_20[1] = 0;
  local_20[0] = iVar2 + param_2;
  local_20[2] = iVar1 + param_3;
  uVar3 = (**(code **)(*piVar4 + 0x10))(piVar4,local_20);
  return ((-uVar3 | uVar3) << 0x20) >> 0x3f;
}


