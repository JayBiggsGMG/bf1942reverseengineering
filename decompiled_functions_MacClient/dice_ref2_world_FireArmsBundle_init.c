/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundle::init
 * Entry: 000eed84
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundle::init() */

void __thiscall dice::ref2::world::FireArmsBundle::init(FireArmsBundle *this)

{
  int *piVar1;
  
  SimpleObject::init((SimpleObject *)this);
  piVar1 = (int *)(**(code **)(*(int *)this + 0x20))(this,&DAT_00986f74,&DAT_00986f74);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))();
  }
  return;
}


