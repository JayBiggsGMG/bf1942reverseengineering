/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::~BFSpawnPoint
 * Entry: 0088666c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::~BFSpawnPoint() */

void __thiscall dice::bf::BFSpawnPoint::~BFSpawnPoint(BFSpawnPoint *this)

{
  *(undefined ***)this = &PTR_addRef_00928340;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00928400;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00928450;
  ref2::world::SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


