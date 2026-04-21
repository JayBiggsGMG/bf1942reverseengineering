/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::initNormal
 * Entry: 0064ab60
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::initNormal(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, float) */

void __thiscall
dice::bf::ai::AStarLocalSearch::initNormal
          (AStarLocalSearch *this,Vehicle *param_1,MapPos *param_2,MapPos *param_3,float param_4,
          float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar9 = (double)param_5;
  dVar8 = (double)param_4;
  *(undefined4 *)(this + 0x9c) = 0;
  dVar7 = (double)_floor(dVar8);
  *(int *)(this + 4) = (int)dVar7;
  dVar8 = (double)_floor((double)(float)(dVar8 * 1.4142099618911743));
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  uVar4 = *(undefined4 *)param_3;
  *(int *)(this + 0x5c) = (int)dVar8;
  uVar5 = *(undefined4 *)(param_3 + 4);
  *(Vehicle **)(this + 0x18) = param_1;
  uVar6 = *(undefined4 *)(param_3 + 8);
  *(int *)(this + 0x10) =
       (1 << (*(int *)(param_1 + 0xc4a8) - *(int *)(param_1 + 0xc4a4) & 0x3fU)) << 2;
  *(undefined4 *)(this + 0x14) = 0x3ffe;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar3;
  *(undefined4 *)(this + 0x28) = uVar4;
  *(undefined4 *)(this + 0x2c) = uVar5;
  *(undefined4 *)(this + 0x30) = uVar6;
  *(undefined4 *)(this + 0x34) = uVar4;
  *(undefined4 *)(this + 0x38) = uVar5;
  *(undefined4 *)(this + 0x3c) = uVar6;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0x400;
  this[0xa0] = (AStarLocalSearch)0x0;
  *(int *)(this + 0x54) = (int)(dVar9 * 5.0);
  return;
}


