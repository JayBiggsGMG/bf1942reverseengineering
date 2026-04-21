// Original: getAbsolutePosition
// Cleaned: getAbsolutePosition
// Address: 0x0828C880


/* dice::ref2::world::DestroyTargetObjective::getAbsolutePosition() const */

void __thiscall
dice::ref2::world::DestroyTargetObjective::getAbsolutePosition(DestroyTargetObjective *this)

{
  int *piVar1;
  
  piVar1 = (int *)getTargetObject(this);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(piVar1);
    return;
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::getAbsolutePosition
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}

