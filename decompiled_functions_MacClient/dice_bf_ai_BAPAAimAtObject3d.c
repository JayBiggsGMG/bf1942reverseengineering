/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject3d::BAPAAimAtObject3d
 * Entry: 006de828
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtObject3d::BAPAAimAtObject3d(dice::bf::ai::Bot*, unsigned int,
   dice::ref2::Pos3 const&, dice::bf::ai::BAPCondition*, unsigned long long, int, float, float) */

void __thiscall
dice::bf::ai::BAPAAimAtObject3d::BAPAAimAtObject3d
          (BAPAAimAtObject3d *this,Bot *param_1,uint param_2,Pos3 *param_3,BAPCondition *param_4,
          ulonglong param_5,int param_6,float param_7,float param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r10;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)param_8;
  dVar4 = (double)param_7;
  BAPAAimAt3d::BAPAAimAt3d((BAPAAimAt3d *)this);
  uVar1 = *(undefined4 *)param_3;
  uVar2 = *(undefined4 *)(param_3 + 4);
  *(undefined ***)this = &PTR_execute_009443a0;
  uVar3 = *(undefined4 *)(param_3 + 8);
  *(Bot **)(this + 0x1bc) = param_1;
  *(uint *)(this + 0x1c0) = param_2;
  *(float *)(this + 0x198) = (float)dVar4;
  *(float *)(this + 0x19c) = (float)dVar5;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar3;
  *(BAPCondition **)(this + 0x14) = param_4;
  *(BAPAAimAtObject3d **)(param_4 + 4) = this;
  *(undefined4 *)(this + 0x10) = in_r10;
  *(int *)(this + 0xc) = param_6;
  *(int *)(this + 8) = (int)param_5;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(float *)(this + 0x194) = -5e+09;
  return;
}


