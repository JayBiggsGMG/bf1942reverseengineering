/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::~RotationalBundleNetworkable
 * Entry: 000751a4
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
  if (this[0x1c] == (RotationalBundleNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


