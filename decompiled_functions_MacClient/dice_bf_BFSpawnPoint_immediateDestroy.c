/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::immediateDestroy
 * Entry: 003bec6c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::immediateDestroy() */

void __thiscall dice::bf::BFSpawnPoint::immediateDestroy(BFSpawnPoint *this)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (ref2::world::spawnPointManager != (int *)0x0) {
    if (this != (BFSpawnPoint *)0x0) {
      lVar1 = lVar1 + 0x10c;
    }
    (**(code **)(*ref2::world::spawnPointManager + 0x10))(ref2::world::spawnPointManager,lVar1);
  }
  ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


