/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointTemplate::create
 * Entry: 008872e8
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::bf::BFSpawnPointTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  BFSpawnPointTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x1a8);
    if (this != (BFSpawnPointTemplate *)0x0) {
      BFSpawnPointTemplate(this);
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


