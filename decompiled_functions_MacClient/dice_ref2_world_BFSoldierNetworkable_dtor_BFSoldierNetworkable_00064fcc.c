/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierNetworkable::~BFSoldierNetworkable
 * Entry: 00064fcc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierNetworkable::~BFSoldierNetworkable() */

void __thiscall
dice::ref2::world::BFSoldierNetworkable::~BFSoldierNetworkable(BFSoldierNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f5ef0;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f5f2c;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] == (BFSoldierNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


