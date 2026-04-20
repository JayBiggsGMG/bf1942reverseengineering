/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerObject::~PlayerObject
 * Entry: 007fbca0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerObject::~PlayerObject() */

void __thiscall dice::ref2::world::PlayerObject::~PlayerObject(PlayerObject *this)

{
  *(undefined **)this = &DAT_00966fcc;
  *(undefined **)(this + 0x6c) = &DAT_0096708c;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


