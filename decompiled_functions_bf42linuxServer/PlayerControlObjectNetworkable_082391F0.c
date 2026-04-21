// Original: ~PlayerControlObjectNetworkable
// Cleaned: PlayerControlObjectNetworkable
// Address: 0x082391F0


/* dice::ref2::world::PlayerControlObjectNetworkable::~PlayerControlObjectNetworkable() */

void __thiscall
dice::ref2::world::PlayerControlObjectNetworkable::~PlayerControlObjectNetworkable
          (PlayerControlObjectNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d9128;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d9164;
  if (this[0x1c] != (PlayerControlObjectNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
    return;
  }
  Malloc::free(this);
  return;
}

