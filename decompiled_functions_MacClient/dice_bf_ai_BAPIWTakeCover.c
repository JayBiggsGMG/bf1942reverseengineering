/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover
 * Entry: 006f39dc
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover(dice::ref2::Pos3 const&,
   dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover
          (BAPIWTakeCover *this,Pos3 *param_1,BAPStatement *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined ***)this = &PTR_execute_00944f38;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar3;
  this[0x28] = (BAPIWTakeCover)0x0;
  *(BAPIWTakeCover **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


