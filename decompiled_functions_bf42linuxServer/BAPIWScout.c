// Original: BAPIWScout
// Cleaned: BAPIWScout
// Address: 0x0855FFB0


/* dice::bf::ai::BAPIWScout::BAPIWScout(dice::ref2::Vec3 const&, dice::bf::ai::BAPStatement*, int)
    */

void __thiscall
dice::bf::ai::BAPIWScout::BAPIWScout
          (BAPIWScout *this,Vec3 *param_1,BAPStatement *param_2,int param_3)

{
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  *(undefined ***)this = &PTR_execute_0870cdc8;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 8);
  *(BAPIWScout **)(*(int *)(this + 0x14) + 4) = this;
  return;
}

