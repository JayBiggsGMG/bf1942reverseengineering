/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::updateComponents
 * Entry: 007fd5bc
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::updateComponents() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::updateComponents
          (BObject<dice::ref2::world::IPlayerObject> *this)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(this + 0x5c);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)this + 0x38))();
    (**(code **)(*piVar1 + 0x24))(piVar1,uVar2);
  }
  return;
}


