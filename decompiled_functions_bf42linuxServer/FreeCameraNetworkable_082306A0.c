// Original: ~FreeCameraNetworkable
// Cleaned: FreeCameraNetworkable
// Address: 0x082306A0


/* dice::ref2::world::FreeCameraNetworkable::~FreeCameraNetworkable() */

void __thiscall
dice::ref2::world::FreeCameraNetworkable::~FreeCameraNetworkable(FreeCameraNetworkable *this)

{
  undefined4 in_EAX;
  
  *(undefined ***)this = &PTR_addRef_086d88e8;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8924;
  if (*(int *)(this + 0x4c) != 0) {
    in_EAX = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
                       (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] != (FreeCameraNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,in_EAX,in_EAX);
    return;
  }
  Malloc::free(this);
  return;
}

