/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::ProjectileTemplate>::create
 * Entry: 00820b40
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::ProjectileTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::ProjectileTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  ProjectileTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x228);
    if (this != (ProjectileTemplate *)0x0) {
      ProjectileTemplate::ProjectileTemplate(this);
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


