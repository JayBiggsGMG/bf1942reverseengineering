// Original: ~BFSoldierNetworkable
// Cleaned: BFSoldierNetworkable
// Address: 0x08229000


/* dice::ref2::world::BFSoldierNetworkable::~BFSoldierNetworkable() */

void __thiscall
dice::ref2::world::BFSoldierNetworkable::~BFSoldierNetworkable(BFSoldierNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d8648;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8684;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}

