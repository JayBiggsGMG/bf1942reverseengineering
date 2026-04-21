// Original: BAPIWTakeCover
// Cleaned: BAPIWTakeCover
// Address: 0x08560270


/* dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover(dice::ref2::Pos3 const&,
   dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover
          (BAPIWTakeCover *this,Pos3 *param_1,BAPStatement *param_2,int param_3)

{
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  *(undefined ***)this = &PTR_execute_0870ce08;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 8);
  this[0x28] = (BAPIWTakeCover)0x0;
  *(BAPIWTakeCover **)(*(int *)(this + 0x14) + 4) = this;
  return;
}

