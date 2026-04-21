// Original: ~SimpleObjectNetworkable
// Cleaned: SimpleObjectNetworkable
// Address: 0x0823CA10


/* dice::ref2::world::SimpleObjectNetworkable::~SimpleObjectNetworkable() */

void __thiscall
dice::ref2::world::SimpleObjectNetworkable::~SimpleObjectNetworkable(SimpleObjectNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d9308;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d9344;
  if (*(int *)(this + 0x54) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0;
  }
  return;
}

