// Original: BAPAAimAtPoint
// Cleaned: BAPAAimAtPoint
// Address: 0x08544280


/* dice::bf::ai::BAPAAimAtPoint::BAPAAimAtPoint(dice::bf::ai::Bot*,
   dice::bf::ai::BAPVariable<dice::ref2::Vec3>*, dice::ref2::Vec3 const&,
   dice::bf::ai::BAPCondition*, unsigned long long, int, dice::bf::ai::BAPVariable<bool>*,
   dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPAAimAtPoint::BAPAAimAtPoint
          (BAPAAimAtPoint *this,Bot *param_1,BAPVariable *param_2,Vec3 *param_3,
          BAPCondition *param_4,ulonglong param_5,int param_6,BAPVariable *param_7,
          BAPVariable *param_8)

{
  undefined4 uVar1;
  
  BAPAAimAt::BAPAAimAt((BAPAAimAt *)this,param_7,param_8);
  *(undefined ***)this = &PTR_execute_0870b528;
  *(BAPVariable **)(this + 0x130) = param_2;
  *(Bot **)(this + 0x134) = param_1;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  this[0x194] = (BAPAAimAtPoint)0x0;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_3 + 4);
  uVar1 = *(undefined4 *)(param_3 + 8);
  *(BAPCondition **)(this + 0x90) = param_4;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(BAPAAimAtPoint **)(param_4 + 4) = this;
  *(int *)(this + 0x10) = param_6;
  *(ulonglong *)(this + 8) = param_5;
  *(undefined4 *)(this + 0x8c) = 0xcf9502f9;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  return;
}

