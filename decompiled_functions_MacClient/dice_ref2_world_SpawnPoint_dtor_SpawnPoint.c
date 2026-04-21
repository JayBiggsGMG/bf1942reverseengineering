/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPoint::~SpawnPoint
 * Entry: 0082ba20
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPoint::~SpawnPoint() */

void __thiscall dice::ref2::world::SpawnPoint::~SpawnPoint(SpawnPoint *this)

{
  *(undefined ***)this = &PTR_addRef_0090ccf8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_0090cdb8;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_0090ce08;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


