/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ClassFactory<dice::bf::ai::DummyObjectTemplate>::create
 * Entry: 008ea700
 * Naming: semantic
 */


/* dice::bf::ai::ClassFactory<dice::bf::ai::DummyObjectTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::bf::ai::ClassFactory<dice::bf::ai::DummyObjectTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  DummyObjectTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x17c);
    if (this != (DummyObjectTemplate *)0x0) {
      DummyObjectTemplate::DummyObjectTemplate(this);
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


