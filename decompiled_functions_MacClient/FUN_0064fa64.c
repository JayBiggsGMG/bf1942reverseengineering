/*
 * Program: Battlefield 1942
 * Function: FUN_0064fa64
 * Entry: 0064fa64
 * Naming: address-based
 */


ulonglong FUN_0064fa64(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar2;
  ulonglong uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  piVar2 = (int *)dice::bf::ai::LocalMap::getLevelMap(*(LocalMap **)(param_1 + 4),0);
  local_1c = 0;
  local_20 = param_2;
  local_18 = param_3;
  uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,&local_20);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


