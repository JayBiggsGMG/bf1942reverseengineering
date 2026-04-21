/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringNetworkable::~SpringNetworkable
 * Entry: 0007a39c
 * Naming: semantic
 */


/* dice::ref2::world::SpringNetworkable::~SpringNetworkable() */

void __thiscall dice::ref2::world::SpringNetworkable::~SpringNetworkable(SpringNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f674c;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f6788;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] == (SpringNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


