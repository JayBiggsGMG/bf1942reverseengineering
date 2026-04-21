// Original: BAPAAimAtObject3d
// Cleaned: BAPAAimAtObject3d
// Address: 0x08543660


/* dice::bf::ai::BAPAAimAtObject3d::BAPAAimAtObject3d(dice::bf::ai::Bot*, unsigned int,
   dice::ref2::Pos3 const&, dice::bf::ai::BAPCondition*, unsigned long long, int, float, float) */

void __thiscall
dice::bf::ai::BAPAAimAtObject3d::BAPAAimAtObject3d
          (BAPAAimAtObject3d *this,Bot *param_1,uint param_2,Pos3 *param_3,BAPCondition *param_4,
          ulonglong param_5,int param_6,float param_7,float param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  BAPAAimAt3d::BAPAAimAt3d((BAPAAimAt3d *)this);
  *(undefined ***)this = &PTR_execute_0870b4c8;
  *(Bot **)(this + 0x1bc) = param_1;
  *(uint *)(this + 0x1c0) = param_2;
  *(float *)(this + 0x198) = param_7;
  *(float *)(this + 0x19c) = param_8;
  uVar1 = *(undefined4 *)(param_3 + 4);
  uVar2 = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = uVar2;
  *(BAPCondition **)(this + 0x14) = param_4;
  *(BAPAAimAtObject3d **)(param_4 + 4) = this;
  *(int *)(this + 0x10) = param_6;
  *(ulonglong *)(this + 8) = param_5;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x194) = 0xcf9502f9;
  return;
}

