/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::initStrategic
 * Entry: 0064aff4
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::initStrategic(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos
   const&, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::initStrategic
          (AStarLocalSearch *this,Vehicle *param_1,MapPos *param_2,MapPos *param_3,MapPos *param_4,
          MapPos *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  uVar12 = *(undefined4 *)param_2;
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)param_3;
  uVar4 = *(undefined4 *)(param_3 + 4);
  uVar5 = *(undefined4 *)(param_3 + 8);
  uVar6 = *(undefined4 *)param_4;
  uVar7 = *(undefined4 *)(param_4 + 4);
  uVar8 = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(this + 0x9c) = 2;
  *(undefined4 *)(this + 4) = 2;
  *(undefined4 *)(this + 0x5c) = 2;
  *(Vehicle **)(this + 0x18) = param_1;
  uVar9 = *(undefined4 *)param_5;
  *(int *)(this + 0x10) =
       (1 << (*(int *)(param_1 + 0xc4a8) - *(int *)(param_1 + 0xc4a4) & 0x3fU)) << 2;
  uVar10 = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(this + 0x14) = 0x3ffe;
  uVar11 = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(this + 0x1c) = uVar12;
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(this + 0x28) = uVar3;
  *(undefined4 *)(this + 0x2c) = uVar4;
  *(undefined4 *)(this + 0x30) = uVar5;
  *(undefined4 *)(this + 0x34) = uVar3;
  *(undefined4 *)(this + 0x38) = uVar4;
  *(undefined4 *)(this + 0x3c) = uVar5;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0x60) = uVar6;
  *(undefined4 *)(this + 100) = uVar7;
  *(undefined4 *)(this + 0x68) = uVar8;
  *(undefined4 *)(this + 0x6c) = uVar9;
  *(undefined4 *)(this + 0x70) = uVar10;
  *(undefined4 *)(this + 0x74) = uVar11;
  *(undefined4 *)(this + 0xc) = 0x400;
  this[0xa0] = (AStarLocalSearch)0x1;
  uVar12 = StrategicMap::getStrategicCellInfoNo
                     (*(StrategicMap **)(param_1 + 0x38),(MapPos *)(this + 0x28));
  *(undefined4 *)(this + 0x58) = uVar12;
  return;
}


