// Original: ~ItemNetworkable
// Cleaned: ItemNetworkable
// Address: 0x08231880


/* dice::ref2::world::ItemNetworkable::~ItemNetworkable() */

void __thiscall dice::ref2::world::ItemNetworkable::~ItemNetworkable(ItemNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d8988;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d89c4;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}

