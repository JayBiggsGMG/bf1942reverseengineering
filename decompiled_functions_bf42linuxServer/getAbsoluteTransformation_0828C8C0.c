// Original: getAbsoluteTransformation
// Cleaned: getAbsoluteTransformation
// Address: 0x0828C8C0


/* dice::ref2::world::DestroyTargetObjective::getAbsoluteTransformation() const */

void __thiscall
dice::ref2::world::DestroyTargetObjective::getAbsoluteTransformation(DestroyTargetObjective *this)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = ObjectiveManager::is_client_side_manager();
  if (cVar1 == '\0') {
    piVar2 = (int *)getTargetObject(this);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))(piVar2);
      return;
    }
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::getAbsoluteTransformation
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}

