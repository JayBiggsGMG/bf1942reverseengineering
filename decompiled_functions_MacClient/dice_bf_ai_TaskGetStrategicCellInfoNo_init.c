/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskGetStrategicCellInfoNo::init
 * Entry: 006538e4
 * Naming: semantic
 */


/* dice::bf::ai::TaskGetStrategicCellInfoNo::init(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos
   const&, float, int*) */

void dice::bf::ai::TaskGetStrategicCellInfoNo::init
               (Vehicle *param_1,MapPos *param_2,float param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_r7;
  
  iVar1 = *param_4;
  iVar2 = param_4[1];
  iVar3 = param_4[2];
  *(char **)(param_1 + 0xc) = "TaskGetStrategicCellInfoNo";
  *(int *)(param_1 + 0x30) = iVar1;
  *(int *)(param_1 + 0x34) = iVar2;
  *(int *)(param_1 + 0x38) = iVar3;
  *(MapPos **)(param_1 + 0x3c) = param_2;
  *(undefined4 **)(param_1 + 0x1bc) = in_r7;
  *in_r7 = 0xffffffff;
  *(float *)(param_1 + 0x1c8) = param_3;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0xffffffff;
  return;
}


