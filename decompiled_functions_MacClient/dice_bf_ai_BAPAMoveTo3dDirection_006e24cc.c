/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3dDirection::BAPAMoveTo3dDirection
 * Entry: 006e24cc
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3dDirection::BAPAMoveTo3dDirection(float, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, float, int) */

void __thiscall
dice::bf::ai::BAPAMoveTo3dDirection::BAPAMoveTo3dDirection
          (BAPAMoveTo3dDirection *this,float param_1,float param_2,float param_3,
          BAPCondition *param_4,ulonglong param_5,float param_6,int param_7)

{
  int in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_stack_00000038;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944620;
  *(float *)(this + 0x14) = param_2;
  *(float *)(this + 0x18) = param_3;
  *(float *)(this + 0x20) = param_6;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(int *)(this + 0x60) = in_r7;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  *(float *)(this + 0x78) = 0.0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(float *)(this + 0x80) = param_1;
  this[0x84] = (BAPAMoveTo3dDirection)0x1;
  *(undefined4 *)(this + 0x10) = in_stack_00000038;
  *(undefined4 *)(this + 0xc) = in_r9;
  *(undefined4 *)(this + 8) = in_r8;
  *(BAPAMoveTo3dDirection **)(in_r7 + 4) = this;
  *(float *)(this + 0x3c) = 1.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 1.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 1.0;
  *(float *)(this + 0x50) = 0.0;
  return;
}


