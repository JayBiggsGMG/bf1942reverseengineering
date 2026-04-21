/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::getLandLevel
 * Entry: 0064bb9c
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::getLandLevel(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos&) */

ulonglong dice::bf::ai::AStarLocalSearch::getLandLevel(Vehicle *param_1,MapPos *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar7 = (ulonglong)*(uint *)(param_1 + 0xc4a8);
  while( true ) {
    uVar8 = (uint)uVar7;
    if ((int)uVar8 < *(int *)(param_1 + 0xc4a4)) {
      return 0xffffffffffffffff;
    }
    uVar1 = *(undefined4 *)(param_2 + 8);
    uVar2 = *(undefined4 *)param_2;
    piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),uVar8);
    local_2c = 0;
    local_30 = uVar2;
    local_28 = uVar1;
    iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,&local_30);
    if (iVar5 == 0) break;
    uVar7 = uVar7 - 1;
  }
  uVar3 = (int)(-uVar8 | uVar8) >> 0x1f;
  uVar6 = ~((1 << (uVar8 & 0x3f)) - 1U);
  uVar8 = 1 << (uVar8 - 1 & 0x3f);
  *(uint *)param_2 = (uVar8 & uVar3) + (uVar6 & *(uint *)param_2);
  *(undefined4 *)(param_2 + 4) = 0;
  *(uint *)(param_2 + 8) = (uVar8 & uVar3) + (uVar6 & *(uint *)(param_2 + 8));
  return uVar7;
}


