/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::removeObjectSpawner
 * Entry: 003c0698
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::removeObjectSpawner(dice::ref2::world::ObjectSpawner*) */

void __thiscall
dice::bf::BFSpawnPointManager::removeObjectSpawner(BFSpawnPointManager *this,ObjectSpawner *param_1)

{
  BFSpawnPointManager *local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  BFSpawnPointManager *local_14 [5];
  
  local_1c = *(undefined4 *)(param_1 + 0x114);
  __ZNKSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE4findIjEENSS_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,this + 0x48,&local_1c);
  if (local_20 != this + 0x4c) {
    for (local_14[0] = *(BFSpawnPointManager **)(local_20 + 0x18); local_14[0] != local_20 + 0x14;
        local_14[0] = *(BFSpawnPointManager **)(local_14[0] + 4)) {
      if (*(int *)(*(int *)(local_14[0] + 8) + 0x48) == *(int *)(param_1 + 0x48)) {
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_18,local_20 + 0x10,local_14);
        return;
      }
    }
  }
  return;
}


