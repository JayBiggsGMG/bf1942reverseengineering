/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::AreaObjectTemplate>::create
 * Entry: 0082125c
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::AreaObjectTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::AreaObjectTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  AreaObjectTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x1c4);
    if (this != (AreaObjectTemplate *)0x0) {
      AreaObjectTemplate::AreaObjectTemplate(this);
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


