// Original: create
// Cleaned: create
// Address: 0x0844B040


/* dice::ref2::rend::MemIndexBlock::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::rend::MemIndexBlock::create(uint param_1,IBase *param_2)

{
  int iVar1;
  MemIndexBlock *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x20);
    MemIndexBlock(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

