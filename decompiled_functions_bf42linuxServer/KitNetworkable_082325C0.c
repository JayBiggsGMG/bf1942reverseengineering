// Original: ~KitNetworkable
// Cleaned: KitNetworkable
// Address: 0x082325C0


/* dice::ref2::world::KitNetworkable::~KitNetworkable() */

void __thiscall dice::ref2::world::KitNetworkable::~KitNetworkable(KitNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d8a28;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8a64;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}

