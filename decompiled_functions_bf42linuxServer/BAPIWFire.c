// Original: BAPIWFire
// Cleaned: BAPIWFire
// Address: 0x0855F530


/* dice::bf::ai::BAPIWFire::BAPIWFire(unsigned int, bool, bool, int, int,
   dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWFire::BAPIWFire
          (BAPIWFire *this,uint param_1,bool param_2,bool param_3,int param_4,int param_5,
          BAPStatement *param_6,int param_7)

{
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_6,param_7);
  *(undefined ***)this = &PTR_execute_0870ccc8;
  *(uint *)(this + 0x18) = param_1;
  *(int *)(this + 0x1c) = param_4;
  *(int *)(this + 0x20) = param_5;
  this[0x24] = (BAPIWFire)param_2;
  this[0x25] = (BAPIWFire)param_3;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(BAPIWFire **)(*(int *)(this + 0x14) + 4) = this;
  return;
}

