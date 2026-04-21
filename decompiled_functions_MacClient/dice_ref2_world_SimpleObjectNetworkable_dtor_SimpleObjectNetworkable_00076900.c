/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectNetworkable::~SimpleObjectNetworkable
 * Entry: 00076900
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectNetworkable::~SimpleObjectNetworkable() */

void __thiscall
dice::ref2::world::SimpleObjectNetworkable::~SimpleObjectNetworkable(SimpleObjectNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f66f4;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f6730;
  if (*(int *)(this + 0x54) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x54) = 0;
  }
  if (this[0x1c] == (SimpleObjectNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


