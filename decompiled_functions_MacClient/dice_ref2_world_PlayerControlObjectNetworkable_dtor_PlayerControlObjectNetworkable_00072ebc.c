/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectNetworkable::~PlayerControlObjectNetworkable
 * Entry: 00072ebc
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectNetworkable::~PlayerControlObjectNetworkable() */

void __thiscall
dice::ref2::world::PlayerControlObjectNetworkable::~PlayerControlObjectNetworkable
          (PlayerControlObjectNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f65f8;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f6634;
  if (this[0x1c] == (PlayerControlObjectNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


