// Original: BAPAAimAtPoint3d
// Cleaned: BAPAAimAtPoint3d
// Address: 0x08544ED0


/* dice::bf::ai::BAPAAimAtPoint3d::BAPAAimAtPoint3d(dice::ref2::Pos3&, dice::ref2::Pos3&,
   dice::bf::ai::BAPCondition*, unsigned long long, int, float, float) */

void __thiscall
dice::bf::ai::BAPAAimAtPoint3d::BAPAAimAtPoint3d
          (BAPAAimAtPoint3d *this,Pos3 *param_1,Pos3 *param_2,BAPCondition *param_3,
          ulonglong param_4,int param_5,float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  BAPAAimAt3d::BAPAAimAt3d((BAPAAimAt3d *)this);
  *(undefined ***)this = &PTR_execute_0870b588;
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  *(float *)(this + 0x1bc) = *(float *)param_2 + *(float *)param_1;
  *(float *)(this + 0x1c0) = fVar1 + fVar3;
  *(float *)(this + 0x1c4) = fVar2 + fVar4;
  *(float *)(this + 0x198) = param_6;
  *(float *)(this + 0x19c) = param_7;
  uVar5 = *(undefined4 *)(param_2 + 4);
  uVar6 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x1c) = uVar5;
  *(undefined4 *)(this + 0x20) = uVar6;
  *(BAPCondition **)(this + 0x14) = param_3;
  *(BAPAAimAtPoint3d **)(param_3 + 4) = this;
  *(int *)(this + 0x10) = param_5;
  *(ulonglong *)(this + 8) = param_4;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x194) = 0xcf9502f9;
  return;
}

