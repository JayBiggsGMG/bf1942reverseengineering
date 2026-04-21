/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::SpawnPointTemplate>::create
 * Entry: 0082abb4
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::SpawnPointTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::SpawnPointTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  SpawnPointTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x19c);
    if (this != (SpawnPointTemplate *)0x0) {
      SpawnPointTemplate::SpawnPointTemplate(this);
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


