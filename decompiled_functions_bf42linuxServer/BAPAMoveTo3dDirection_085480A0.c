// Original: BAPAMoveTo3dDirection
// Cleaned: BAPAMoveTo3dDirection
// Address: 0x085480A0


/* dice::bf::ai::BAPAMoveTo3dDirection::BAPAMoveTo3dDirection(dice::ref2::Pos3&, float, float,
   dice::ref2::Vec3&, dice::bf::ai::BAPCondition*, unsigned long long, float, int) */

void __thiscall
dice::bf::ai::BAPAMoveTo3dDirection::BAPAMoveTo3dDirection
          (BAPAMoveTo3dDirection *this,Pos3 *param_1,float param_2,float param_3,Vec3 *param_4,
          BAPCondition *param_5,ulonglong param_6,float param_7,int param_8)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(float *)(this + 0x14) = param_2;
  *(undefined ***)this = &PTR_execute_0870b968;
  *(float *)(this + 0x18) = param_3;
  *(float *)(this + 0x20) = param_7;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_4;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(this + 0x70) = 0;
  *(BAPCondition **)(this + 0x60) = param_5;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x84] = (BAPAMoveTo3dDirection)0x0;
  *(int *)(this + 0x10) = param_8;
  *(ulonglong *)(this + 8) = param_6;
  *(undefined4 *)(this + 0x7c) = 0;
  *(BAPAMoveTo3dDirection **)(param_5 + 4) = this;
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x3f800000;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}

