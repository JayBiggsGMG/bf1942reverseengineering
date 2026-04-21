// Original: getPotentiallyMouseControlled
// Cleaned: getPotentiallyMouseControlled
// Address: 0x081E0330


/* dice::ref2::world::RotationalBundleTemplate::getPotentiallyMouseControlled() */

bool __thiscall
dice::ref2::world::RotationalBundleTemplate::getPotentiallyMouseControlled
          (RotationalBundleTemplate *this)

{
  bool bVar1;
  
  bVar1 = true;
  if (1 < *(int *)(this + 0x198) - 1U) {
    bVar1 = true;
    if (1 < *(int *)(this + 0x19c) - 1U) {
      bVar1 = true;
      if (((1 < *(int *)(this + 0x1a0) - 1U) && (bVar1 = true, 1 < *(int *)(this + 0x198) - 4U)) &&
         (bVar1 = true, 1 < *(int *)(this + 0x19c) - 4U)) {
        bVar1 = *(int *)(this + 0x1a0) - 4U < 2;
      }
    }
  }
  return bVar1;
}

