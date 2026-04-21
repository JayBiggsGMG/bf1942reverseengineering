/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::create
 * Entry: 00850e08
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::io::MemStream::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  MemStream *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x20);
    if (this != (MemStream *)0x0) {
      MemStream(this);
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


