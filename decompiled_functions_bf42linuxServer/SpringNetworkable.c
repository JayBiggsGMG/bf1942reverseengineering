// Original: ~SpringNetworkable
// Cleaned: SpringNetworkable
// Address: 0x0823FF20


/* dice::ref2::world::SpringNetworkable::~SpringNetworkable() */

void __thiscall dice::ref2::world::SpringNetworkable::~SpringNetworkable(SpringNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d93a8;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d93e4;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}

