/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setSpawnPointManager
 * Entry: 001aa9d4
 * Naming: semantic
 */


/* dice::ref2::world::setSpawnPointManager(unsigned int) */

void dice::ref2::world::setSpawnPointManager(uint param_1)

{
  if (spawnPointManager != (int *)0x0) {
    (**(code **)(*spawnPointManager + 4))();
    spawnPointManager = (int *)0x0;
  }
  spawnPointManager =
       (int *)(**(code **)(*classManager + 0x28))(classManager,param_1,&DAT_0000c486,0);
  return;
}


