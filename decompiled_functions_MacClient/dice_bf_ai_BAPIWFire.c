/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWFire::BAPIWFire
 * Entry: 006f2e08
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWFire::BAPIWFire(unsigned int, __bool8, __bool8, int, int,
   dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWFire::BAPIWFire
          (BAPIWFire *this,undefined4 param_1,BAPIWFire param_3,BAPIWFire param_4,undefined4 param_5
          ,undefined4 param_6,BAPStatement *param_7,int param_8)

{
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_7,param_8);
  *(undefined ***)this = &PTR_execute_00944e70;
  *(undefined4 *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = param_5;
  *(undefined4 *)(this + 0x20) = param_6;
  this[0x24] = param_3;
  this[0x25] = param_4;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(BAPIWFire **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


