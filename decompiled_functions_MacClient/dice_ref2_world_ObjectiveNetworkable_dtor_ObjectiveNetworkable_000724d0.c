/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveNetworkable::~ObjectiveNetworkable
 * Entry: 000724d0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveNetworkable::~ObjectiveNetworkable() */

void __thiscall
dice::ref2::world::ObjectiveNetworkable::~ObjectiveNetworkable(ObjectiveNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f65a4;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f65e0;
  (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
            (NetworkableBase::mUpdateMemoryPool,*(undefined4 *)(this + 0x4c));
  *(undefined4 *)(this + 0x4c) = 0;
  if (this[0x1c] == (ObjectiveNetworkable)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


