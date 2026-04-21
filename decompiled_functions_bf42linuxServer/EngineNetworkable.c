// Original: ~EngineNetworkable
// Cleaned: EngineNetworkable
// Address: 0x0822E340


/* dice::ref2::world::EngineNetworkable::~EngineNetworkable() */

void __thiscall dice::ref2::world::EngineNetworkable::~EngineNetworkable(EngineNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d87a8;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d87e4;
  if (*(int *)(this + 0x54) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0;
  }
  return;
}

