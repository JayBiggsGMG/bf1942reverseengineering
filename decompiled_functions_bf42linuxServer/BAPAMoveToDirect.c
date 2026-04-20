// Original: BAPAMoveToDirect
// Cleaned: BAPAMoveToDirect
// Address: 0x08549E00


/* dice::bf::ai::BAPAMoveToDirect::BAPAMoveToDirect(dice::bf::ai::Bot*, dice::ref2::Pos3 const&,
   float, float, dice::bf::ai::BAPCondition*, unsigned long long, int, bool) */

void __thiscall
dice::bf::ai::BAPAMoveToDirect::BAPAMoveToDirect
          (BAPAMoveToDirect *this,Bot *param_1,Pos3 *param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,int param_7,bool param_8)

{
  BAPAMoveTo::BAPAMoveTo((BAPAMoveTo *)this);
  *(undefined ***)this = &PTR_execute_0870ba88;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirect_0870bacc;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x6c] = (BAPAMoveToDirect)param_8;
  *(int *)(this + 0x10) = param_7;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 8);
  *(float *)(this + 0x44) = param_3;
  *(float *)(this + 0x48) = param_4;
  *(BAPCondition **)(this + 0x4c) = param_5;
  *(BAPAMoveToDirect **)(param_5 + 4) = this;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x50] = (BAPAMoveToDirect)0x1;
  ref2::pos3ToPos2XZ(param_2,(Pos2 *)(this + 100));
  *(ulonglong *)(this + 8) = param_6;
  return;
}

