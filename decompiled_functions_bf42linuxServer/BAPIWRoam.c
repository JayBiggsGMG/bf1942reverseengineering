// Original: BAPIWRoam
// Cleaned: BAPIWRoam
// Address: 0x0855FD50


/* dice::bf::ai::BAPIWRoam::BAPIWRoam(unsigned int, dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWRoam::BAPIWRoam(BAPIWRoam *this,uint param_1,BAPStatement *param_2,int param_3)

{
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  *(undefined ***)this = &PTR_execute_0870cd88;
  *(uint *)(this + 0x18) = param_1;
  *(BAPIWRoam **)(*(int *)(this + 0x14) + 4) = this;
  return;
}

