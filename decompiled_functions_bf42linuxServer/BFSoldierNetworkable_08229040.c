// Original: ~BFSoldierNetworkable
// Cleaned: BFSoldierNetworkable
// Address: 0x08229040


/* dice::ref2::world::BFSoldierNetworkable::~BFSoldierNetworkable() */

void __thiscall
dice::ref2::world::BFSoldierNetworkable::~BFSoldierNetworkable(BFSoldierNetworkable *this)

{
  undefined4 in_EAX;
  
  *(undefined ***)this = &PTR_addRef_086d8648;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8684;
  if (*(int *)(this + 0x4c) != 0) {
    in_EAX = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
                       (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] != (BFSoldierNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,in_EAX,in_EAX);
    return;
  }
  Malloc::free(this);
  return;
}

