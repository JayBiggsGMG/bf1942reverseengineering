/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::getGroup
 * Entry: 003bf2b4
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::getGroup() */

undefined4 __thiscall dice::bf::BFSpawnPoint::getGroup(BFSpawnPoint *this)

{
  return *(undefined4 *)(*(int *)(this + 0x4c) + 0x19c);
}


