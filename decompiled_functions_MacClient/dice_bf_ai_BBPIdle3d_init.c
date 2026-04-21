/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdle3d::init
 * Entry: 006a7d20
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdle3d::init(float, dice::bf::ai::Bot*) */

void dice::bf::ai::BBPIdle3d::init(float param_1,Bot *param_2)

{
  int iVar1;
  int *in_r5;
  double dVar2;
  
  dVar2 = (double)param_1;
  iVar1 = (**(code **)(*in_r5 + 0xe0))(in_r5);
  *(float *)(*(int *)(param_2 + 0xc) + iVar1 * 4) = (float)dVar2;
  iVar1 = (**(code **)(*in_r5 + 0xe0))();
  *(undefined1 *)(*(int *)(param_2 + 4) + iVar1) = 1;
  return;
}


