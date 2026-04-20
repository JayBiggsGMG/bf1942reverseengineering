// Original: ~RotationalBundleNetworkable
// Cleaned: RotationalBundleNetworkable
// Address: 0x0823AEF0


/* dice::ref2::world::RotationalBundleNetworkable::~RotationalBundleNetworkable() */

void __thiscall
dice::ref2::world::RotationalBundleNetworkable::~RotationalBundleNetworkable
          (RotationalBundleNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d9268;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d92a4;
  if (*(int *)(this + 0x50) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x50));
    *(undefined4 *)(this + 0x50) = 0;
  }
  return;
}

