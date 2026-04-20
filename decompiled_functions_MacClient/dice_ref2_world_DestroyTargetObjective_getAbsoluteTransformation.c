/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::getAbsoluteTransformation
 * Entry: 000e45b0
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjective::getAbsoluteTransformation() const */

void __thiscall
dice::ref2::world::DestroyTargetObjective::getAbsoluteTransformation(DestroyTargetObjective *this)

{
  char cVar2;
  int *piVar1;
  
  cVar2 = ObjectiveManager::is_client_side_manager();
  if (cVar2 == '\0') {
    piVar1 = (int *)getTargetObject(this);
    if (piVar1 == (int *)0x0) {
      BCompositeObject<dice::ref2::world::IPlayerObject>::getAbsoluteTransformation
                ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
    }
    else {
      (**(code **)(*piVar1 + 0x38))();
    }
  }
  else {
    BCompositeObject<dice::ref2::world::IPlayerObject>::getAbsoluteTransformation
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  }
  return;
}


