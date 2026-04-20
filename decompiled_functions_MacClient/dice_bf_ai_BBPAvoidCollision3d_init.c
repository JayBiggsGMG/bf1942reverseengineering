/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollision3d::init
 * Entry: 006774f8
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollision3d::init(dice::bf::ai::Bot*, dice::ref2::Vec3&, unsigned int,
   dice::ref2::Vec3&, float) */

void __thiscall
dice::bf::ai::BBPAvoidCollision3d::init
          (BBPAvoidCollision3d *this,Bot *param_1,Vec3 *param_2,uint param_3,Vec3 *param_4,
          float param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  
  dVar4 = (double)param_5;
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 4) + iVar3) = 1;
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar1 = *(undefined4 *)(param_2 + 4);
  puVar2 = (undefined4 *)(iVar3 * 0xc + *(int *)(this + 0x1c));
  *puVar2 = *(undefined4 *)param_2;
  puVar2[1] = uVar1;
  puVar2[2] = *(undefined4 *)(param_2 + 8);
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(uint *)(*(int *)(this + 0xc) + iVar3 * 4) = param_3;
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar1 = *(undefined4 *)(param_4 + 4);
  puVar2 = (undefined4 *)(iVar3 * 0xc + *(int *)(this + 0x10));
  *puVar2 = *(undefined4 *)param_4;
  puVar2[1] = uVar1;
  puVar2[2] = *(undefined4 *)(param_4 + 8);
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x14) + iVar3 * 4) = (float)dVar4;
  return;
}


