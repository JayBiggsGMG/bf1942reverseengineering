/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemNetworkable::~ItemNetworkable
 * Entry: 0006d254
 * Naming: semantic
 */


/* dice::ref2::world::ItemNetworkable::~ItemNetworkable() */

void __thiscall dice::ref2::world::ItemNetworkable::~ItemNetworkable(ItemNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f6094;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f60d0;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] == (ItemNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


