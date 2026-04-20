/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemNetworkable::~ItemNetworkable
 * Entry: 0006d1dc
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
  return;
}


