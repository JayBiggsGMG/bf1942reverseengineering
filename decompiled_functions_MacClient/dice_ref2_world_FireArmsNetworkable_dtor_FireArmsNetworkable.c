/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsNetworkable::~FireArmsNetworkable
 * Entry: 0006af0c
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
  return;
}


