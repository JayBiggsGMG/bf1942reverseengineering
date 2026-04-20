/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWChange::BAPIWChange
 * Entry: 006f2bf0
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWChange::BAPIWChange(unsigned int, dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWChange::BAPIWChange
          (BAPIWChange *this,uint param_1,BAPStatement *param_2,int param_3)

{
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  *(undefined ***)this = &PTR_execute_00944e48;
  *(uint *)(this + 0x18) = param_1;
  *(BAPIWChange **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


