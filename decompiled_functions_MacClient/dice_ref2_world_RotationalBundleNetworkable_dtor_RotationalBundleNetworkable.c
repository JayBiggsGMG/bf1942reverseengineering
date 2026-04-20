/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::~RotationalBundleNetworkable
 * Entry: 0007512c
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleNetworkable::~RotationalBundleNetworkable() */

void __thiscall
dice::ref2::world::RotationalBundleNetworkable::~RotationalBundleNetworkable
          (RotationalBundleNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f66a0;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f66dc;
  if (*(int *)(this + 0x50) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x50) = 0;
  }
  return;
}


