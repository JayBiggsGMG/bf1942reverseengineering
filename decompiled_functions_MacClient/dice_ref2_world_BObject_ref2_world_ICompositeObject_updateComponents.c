/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::updateComponents
 * Entry: 0082f2f4
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::updateComponents() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::updateComponents
          (BObject<dice::ref2::world::ICompositeObject> *this)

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


