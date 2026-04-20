// Original: ~BPlayerObject
// Cleaned: BPlayerObject
// Address: 0x081996C0


/* dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::~BPlayerObject() */

void __thiscall
dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::~BPlayerObject
          (BPlayerObject<dice::ref2::world::IPlayerObject> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd648;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cd714;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}

