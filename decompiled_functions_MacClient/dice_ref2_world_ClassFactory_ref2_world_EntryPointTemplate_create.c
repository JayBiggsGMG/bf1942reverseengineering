/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::EntryPointTemplate>::create
 * Entry: 0082aa10
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::EntryPointTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::EntryPointTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  EntryPointTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x17c);
    if (this != (EntryPointTemplate *)0x0) {
      EntryPointTemplate::EntryPointTemplate(this);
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


