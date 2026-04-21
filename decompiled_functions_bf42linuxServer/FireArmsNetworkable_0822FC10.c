// Original: ~FireArmsNetworkable
// Cleaned: FireArmsNetworkable
// Address: 0x0822FC10


/* dice::ref2::world::FireArmsNetworkable::~FireArmsNetworkable() */

void __thiscall
dice::ref2::world::FireArmsNetworkable::~FireArmsNetworkable(FireArmsNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d8848;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8884;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}

