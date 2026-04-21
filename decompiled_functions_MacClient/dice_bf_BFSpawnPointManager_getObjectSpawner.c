/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::getObjectSpawner
 * Entry: 003c04a8
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::getObjectSpawner(unsigned int) */

longlong __thiscall
dice::bf::BFSpawnPointManager::getObjectSpawner(BFSpawnPointManager *this,uint param_1)

{
  longlong lVar1;
  uint uStack0000001c;
  uint local_20 [8];
  
  uStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE4findIjEENSS_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,(longlong)(int)this + 0x48,&stack0x0000001c);
  if ((ulonglong)local_20[0] == ((longlong)(int)this + 0x4cU & 0xffffffff)) {
    lVar1 = 0;
  }
  else {
    lVar1 = (ulonglong)local_20[0] + 0x10;
  }
  return lVar1;
}


