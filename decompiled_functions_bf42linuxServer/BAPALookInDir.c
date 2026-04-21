// Original: BAPALookInDir
// Cleaned: BAPALookInDir
// Address: 0x085470C0


/* dice::bf::ai::BAPALookInDir::BAPALookInDir(dice::ref2::Vec3 const&, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPALookInDir::BAPALookInDir
          (BAPALookInDir *this,Vec3 *param_1,float param_2,BAPCondition *param_3,ulonglong param_4,
          int param_5)

{
  BAPALook::BAPALook((BAPALook *)this,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_execute_0870b7c8;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 8);
  *(BAPALookInDir **)(*(int *)(this + 0x14) + 4) = this;
  return;
}

