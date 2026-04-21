/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::IObject>::init
 * Entry: 00815cdc
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::init() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IObject>::init
          (BObject<dice::ref2::world::IObject> *this)

{
  ulonglong uVar1;
  
  this[0xd8] = (BObject<dice::ref2::world::IObject>)0x0;
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(this + 0x4c) + 0x20))();
    if ((uVar1 & 4) == 0) {
      (**(code **)(*(int *)this + 0x24))(this,2,0);
    }
    uVar1 = (**(code **)(**(int **)(this + 0x4c) + 0x20))();
    if ((uVar1 & 2) == 0) {
      (**(code **)(*(int *)this + 0x24))(this,0x800,0);
    }
    uVar1 = (**(code **)(**(int **)(this + 0x4c) + 0x20))();
    if ((uVar1 & 8) == 0) {
      (**(code **)(*(int *)this + 0x24))(this,0x40,0);
    }
    (**(code **)(**(int **)(this + 0x4c) + 0x24))(*(int **)(this + 0x4c),0x20,0);
  }
  return;
}


