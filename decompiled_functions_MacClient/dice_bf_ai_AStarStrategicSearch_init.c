/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarStrategicSearch::init
 * Entry: 0064cbf8
 * Naming: semantic
 */


/* dice::bf::ai::AStarStrategicSearch::init(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void dice::bf::ai::AStarStrategicSearch::init
               (Vehicle *param_1,MapPos *param_2,MapPos *param_3,float param_4,MapPos *param_5,
               MapPos *param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *in_r8;
  undefined4 *in_r9;
  
  uVar2 = *(uint *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0x10) = 0x20;
  uVar3 = *(uint *)param_3;
  *(undefined **)(param_1 + 0x14) = &DAT_000041fc;
  uVar4 = in_r8[1];
  *(undefined4 *)(param_1 + 0x1c) = *in_r8;
  uVar5 = in_r8[2];
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  uVar4 = *in_r9;
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  uVar5 = in_r9[1];
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  uVar4 = in_r9[2];
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  iVar6 = *(int *)(param_3 + 4);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  *(MapPos **)(param_1 + 0x18) = param_2;
  uVar7 = *(uint *)(param_5 + 8);
  iVar8 = *(int *)(param_5 + 4);
  uVar9 = *(uint *)param_5;
  iVar10 = *(int *)(*(int *)(param_2 + 0x38) + 0xc) +
           ((((int)uVar2 >> 6) << (*(uint *)(*(int *)(param_2 + 0x38) + 0x18) & 0x3f)) +
           ((int)uVar3 >> 6)) * 0x10 + iVar6 * 2;
  bVar1 = *(byte *)(iVar10 + 5);
  *(uint *)(param_1 + 0x34) = (uVar3 & 0xffffffc0) + (*(byte *)(iVar10 + 4) & 0x3f);
  *(int *)(param_1 + 0x38) = iVar6;
  *(uint *)(param_1 + 0x3c) = (uVar2 & 0xffffffc0) + (bVar1 & 0x3f);
  iVar6 = *(int *)(*(int *)(param_2 + 0x38) + 0xc) +
          ((((int)uVar7 >> 6) << (*(uint *)(*(int *)(param_2 + 0x38) + 0x18) & 0x3f)) +
          ((int)uVar9 >> 6)) * 0x10 + iVar8 * 2;
  bVar1 = *(byte *)(iVar6 + 5);
  *(uint *)(param_1 + 0x40) = (uVar9 & 0xffffffc0) + (*(byte *)(iVar6 + 4) & 0x3f);
  *(int *)(param_1 + 0x44) = iVar8;
  *(uint *)(param_1 + 0x48) = (uVar7 & 0xffffffc0) + (bVar1 & 0x3f);
  *(int *)(param_1 + 4) = (int)(param_4 * 5.0);
  return;
}


