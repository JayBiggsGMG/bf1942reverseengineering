/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::PlayerControlObjectTemplate>::create
 * Entry: 00820dfc
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::PlayerControlObjectTemplate>::create(unsigned
   int, dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::PlayerControlObjectTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  PlayerControlObjectTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x2c0);
    if (this != (PlayerControlObjectTemplate *)0x0) {
      PlayerControlObjectTemplate::PlayerControlObjectTemplate(this);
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


