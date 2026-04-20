// Original: ~RotationalBundleNetworkable
// Cleaned: RotationalBundleNetworkable
// Address: 0x0823AF70


/* dice::ref2::world::RotationalBundleNetworkable::~RotationalBundleNetworkable() */

void __thiscall
dice::ref2::world::RotationalBundleNetworkable::~RotationalBundleNetworkable
          (RotationalBundleNetworkable *this)

{
  undefined4 in_EAX;
  
  *(undefined ***)this = &PTR_addRef_086d9268;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d92a4;
  if (*(int *)(this + 0x50) != 0) {
    in_EAX = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
                       (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x50));
    *(undefined4 *)(this + 0x50) = 0;
  }
  if (this[0x1c] != (RotationalBundleNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,in_EAX,in_EAX);
    return;
  }
  Malloc::free(this);
  return;
}

