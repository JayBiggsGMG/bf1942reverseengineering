/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCameraNetworkable::~FreeCameraNetworkable
 * Entry: 0006b89c
 * Naming: semantic
 */


/* dice::ref2::world::FreeCameraNetworkable::~FreeCameraNetworkable() */

void __thiscall
dice::ref2::world::FreeCameraNetworkable::~FreeCameraNetworkable(FreeCameraNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f6040;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f607c;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}


