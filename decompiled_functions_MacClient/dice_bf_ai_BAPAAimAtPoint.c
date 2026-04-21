/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtPoint::BAPAAimAtPoint
 * Entry: 006df2f0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtPoint::BAPAAimAtPoint(dice::bf::ai::Bot*,
   dice::bf::ai::BAPVariable<dice::ref2::Vec3>*, dice::ref2::Vec3 const&,
   dice::bf::ai::BAPCondition*, unsigned long long, int, dice::bf::ai::BAPVariable<__bool8>*,
   dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPAAimAtPoint::BAPAAimAtPoint
          (BAPAAimAtPoint *this,Bot *param_1,BAPVariable *param_2,Vec3 *param_3,
          BAPCondition *param_4,ulonglong param_5,int param_6,BAPVariable *param_7,
          BAPVariable *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  BAPVariable *in_stack_00000038;
  BAPVariable *in_stack_0000003c;
  
  BAPAAimAt::BAPAAimAt((BAPAAimAt *)this,in_stack_00000038,in_stack_0000003c);
  uVar1 = *(undefined4 *)param_3;
  *(undefined ***)this = &PTR_execute_009443f0;
  uVar2 = *(undefined4 *)(param_3 + 4);
  *(BAPVariable **)(this + 0x130) = param_2;
  uVar3 = *(undefined4 *)(param_3 + 8);
  *(Bot **)(this + 0x134) = param_1;
  *(float *)(this + 0x138) = 0.0;
  *(float *)(this + 0x13c) = 0.0;
  *(float *)(this + 0x140) = 0.0;
  *(float *)(this + 0x144) = 0.0;
  *(float *)(this + 0x148) = 0.0;
  *(float *)(this + 0x14c) = 0.0;
  this[0x194] = (BAPAAimAtPoint)0x0;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = uVar3;
  *(BAPCondition **)(this + 0x90) = param_4;
  *(BAPAAimAtPoint **)(param_4 + 4) = this;
  *(BAPVariable **)(this + 0x10) = param_7;
  *(int *)(this + 0xc) = param_6;
  *(int *)(this + 8) = (int)param_5;
  *(float *)(this + 0x8c) = -5e+09;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  return;
}


