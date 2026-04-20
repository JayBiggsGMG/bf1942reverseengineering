/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::getHoldObjectId
 * Entry: 00152644
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::getHoldObjectId() */

ulonglong __thiscall dice::ref2::world::ObjectSpawner::getHoldObjectId(ObjectSpawner *this)

{
  if (this[0x16c] != (ObjectSpawner)0x0) {
    return (ulonglong)*(uint *)(this + 0x124);
  }
  return 0xffffffffffffffff;
}


