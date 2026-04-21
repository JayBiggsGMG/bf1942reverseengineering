/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::getAbsolutePosition
 * Entry: 000e4560
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjective::getAbsolutePosition() const */

void __thiscall
dice::ref2::world::DestroyTargetObjective::getAbsolutePosition(DestroyTargetObjective *this)

{
  int *piVar1;
  
  piVar1 = (int *)getTargetObject(this);
  if (piVar1 == (int *)0x0) {
    BCompositeObject<dice::ref2::world::IPlayerObject>::getAbsolutePosition
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  }
  else {
    (**(code **)(*piVar1 + 0x30))();
  }
  return;
}


