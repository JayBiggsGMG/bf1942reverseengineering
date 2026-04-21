/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::init
 * Entry: 003bed78
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::init() */

void __thiscall dice::bf::BFSpawnPoint::init(BFSpawnPoint *this)

{
  int iVar1;
  BFSpawnPointManager *this_00;
  longlong lVar2;
  
  lVar2 = (longlong)(int)this;
  iVar1 = *(int *)(this + 0x4c);
  ref2::world::SimpleObject::init((SimpleObject *)this);
  this_00 = (BFSpawnPointManager *)getBFSpawnPointManager();
  BFSpawnPointManager::setGroup(this_00,*(uint *)(iVar1 + 0x19c));
  if (this != (BFSpawnPoint *)0x0) {
    lVar2 = lVar2 + 0x10c;
  }
  (**(code **)(*ref2::world::spawnPointManager + 0xc))(ref2::world::spawnPointManager,lVar2);
  return;
}


