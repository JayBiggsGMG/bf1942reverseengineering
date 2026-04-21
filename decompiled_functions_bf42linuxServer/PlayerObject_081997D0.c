// Original: ~PlayerObject
// Cleaned: PlayerObject
// Address: 0x081997D0


/* dice::ref2::world::PlayerObject::~PlayerObject() */

void __thiscall dice::ref2::world::PlayerObject::~PlayerObject(PlayerObject *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd648;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cd714;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}

