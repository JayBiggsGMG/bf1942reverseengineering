// Original: ~ItemNetworkable
// Cleaned: ItemNetworkable
// Address: 0x08231900


/* dice::ref2::world::ItemNetworkable::~ItemNetworkable() */

void __thiscall dice::ref2::world::ItemNetworkable::~ItemNetworkable(ItemNetworkable *this)

{
  undefined4 in_EAX;
  
  *(undefined ***)this = &PTR_addRef_086d8988;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d89c4;
  if (*(int *)(this + 0x4c) != 0) {
    in_EAX = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
                       (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] != (ItemNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,in_EAX,in_EAX);
    return;
  }
  Malloc::free(this);
  return;
}

