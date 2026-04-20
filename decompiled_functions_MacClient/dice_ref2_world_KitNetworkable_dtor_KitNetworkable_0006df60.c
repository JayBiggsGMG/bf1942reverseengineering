/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitNetworkable::~KitNetworkable
 * Entry: 0006df60
 * Naming: semantic
 */


/* dice::ref2::world::KitNetworkable::~KitNetworkable() */

void __thiscall dice::ref2::world::KitNetworkable::~KitNetworkable(KitNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f60e8;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f6124;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] == (KitNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


