/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWRoam::BAPIWRoam
 * Entry: 006f3540
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWRoam::BAPIWRoam(unsigned int, dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWRoam::BAPIWRoam(BAPIWRoam *this,uint param_1,BAPStatement *param_2,int param_3)

{
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  *(undefined ***)this = &PTR_execute_00944ee8;
  *(uint *)(this + 0x18) = param_1;
  *(BAPIWRoam **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


