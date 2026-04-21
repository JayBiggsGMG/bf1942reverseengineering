// Original: ~FreeCameraNetworkable
// Cleaned: FreeCameraNetworkable
// Address: 0x08230660


/* dice::ref2::world::FreeCameraNetworkable::~FreeCameraNetworkable() */

void __thiscall
dice::ref2::world::FreeCameraNetworkable::~FreeCameraNetworkable(FreeCameraNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d88e8;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8924;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}

