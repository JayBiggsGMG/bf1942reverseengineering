/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskStrategicPlayerMapSearch::init
 * Entry: 006537a8
 * Naming: semantic
 */


/* dice::bf::ai::TaskStrategicPlayerMapSearch::init(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos
   const&, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos*, int, int*, dice::bf::ai::MapPos
   const&, dice::bf::ai::MapPos const&, float) */

void dice::bf::ai::TaskStrategicPlayerMapSearch::init
               (Vehicle *param_1,MapPos *param_2,MapPos *param_3,MapPos *param_4,int param_5,
               int *param_6,MapPos *param_7,MapPos *param_8,float param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000038;
  
  uVar1 = *(undefined4 *)param_3;
  uVar2 = *(undefined4 *)(param_3 + 4);
  uVar3 = *(undefined4 *)(param_3 + 8);
  *(char **)(param_1 + 0xc) = "TaskStrategicPlayerMapSearch";
  uVar4 = *(undefined4 *)param_4;
  *(MapPos **)(param_1 + 0x48) = param_2;
  uVar5 = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  uVar2 = *(undefined4 *)param_8;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar3 = *(undefined4 *)(param_8 + 4);
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  uVar4 = *(undefined4 *)(param_8 + 8);
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(int *)(param_1 + 0x158) = param_5;
  *(int **)(param_1 + 0x15c) = param_6;
  *(MapPos **)(param_1 + 0x154) = param_7;
  *(undefined4 *)(param_1 + 0x160) = uVar2;
  *(undefined4 *)(param_1 + 0x164) = uVar3;
  *(undefined4 *)(param_1 + 0x168) = uVar4;
  *(undefined4 *)(param_1 + 0x16c) = *in_stack_00000038;
  *(undefined4 *)(param_1 + 0x170) = in_stack_00000038[1];
  *(undefined4 *)(param_1 + 0x174) = in_stack_00000038[2];
  *(float *)(param_1 + 0x178) = param_9;
  return;
}


