/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWScout::BAPIWScout
 * Entry: 006f3758
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWScout::BAPIWScout(dice::ref2::Vec3 const&, dice::bf::ai::BAPStatement*, int)
    */

void __thiscall
dice::bf::ai::BAPIWScout::BAPIWScout
          (BAPIWScout *this,Vec3 *param_1,BAPStatement *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined ***)this = &PTR_execute_00944f10;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar3;
  *(BAPIWScout **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


