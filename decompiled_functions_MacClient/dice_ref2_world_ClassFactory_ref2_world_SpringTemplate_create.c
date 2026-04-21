/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::SpringTemplate>::create
 * Entry: 00800df8
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::SpringTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::SpringTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  SpringTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x1b0);
    if (this != (SpringTemplate *)0x0) {
      SpringTemplate::SpringTemplate(this);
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


