/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToDirect::BAPAMoveToDirect
 * Entry: 006e314c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToDirect::BAPAMoveToDirect(dice::bf::ai::Bot*, dice::ref2::Pos3 const&,
   float, float, dice::bf::ai::BAPCondition*, unsigned long long, int, __bool8) */

void __thiscall
dice::bf::ai::BAPAMoveToDirect::BAPAMoveToDirect
          (double param_1,double param_2_00,BAPAMoveToDirect *this,undefined8 param_4,Pos3 *param_2,
          undefined8 param_6,undefined8 param_7_00,int param_7,undefined4 param_9,
          undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000038;
  BAPAMoveToDirect in_stack_0000003f;
  
  BAPAMoveTo::BAPAMoveTo((BAPAMoveTo *)this);
  uVar1 = *(undefined4 *)param_2;
  *(undefined ***)this = &PTR_execute_00944668;
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirect_009446ac;
  uVar3 = *(undefined4 *)(param_2 + 8);
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  this[0x6c] = in_stack_0000003f;
  *(undefined4 *)(this + 0x10) = in_stack_00000038;
  *(undefined4 *)(this + 0x38) = uVar1;
  *(undefined4 *)(this + 0x3c) = uVar2;
  *(undefined4 *)(this + 0x40) = uVar3;
  *(float *)(this + 0x44) = (float)param_1;
  *(float *)(this + 0x48) = (float)param_2_00;
  *(int *)(this + 0x4c) = param_7;
  *(BAPAMoveToDirect **)(param_7 + 4) = this;
  *(float *)(this + 0x54) = 0.0;
  this[0x50] = (BAPAMoveToDirect)0x1;
  ref2::pos3ToPos2XZ(param_2,(Pos2 *)(this + 100));
  *(undefined4 *)(this + 0xc) = param_10;
  *(undefined4 *)(this + 8) = param_9;
  return;
}


