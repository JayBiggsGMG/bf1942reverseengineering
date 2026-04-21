/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::create
 * Entry: 0084275c
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::MemIndexBlock::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  MemIndexBlock *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x20);
    if (this != (MemIndexBlock *)0x0) {
      MemIndexBlock(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


