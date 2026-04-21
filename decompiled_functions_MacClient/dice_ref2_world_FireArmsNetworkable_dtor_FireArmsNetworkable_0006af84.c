/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsNetworkable::~FireArmsNetworkable
 * Entry: 0006af84
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsNetworkable::~FireArmsNetworkable() */

void __thiscall
dice::ref2::world::FireArmsNetworkable::~FireArmsNetworkable(FireArmsNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f5fec;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f6028;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] == (FireArmsNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


