// Original: setSpawnPointManager
// Cleaned: setSpawnPointManager
// Address: 0x08183060


/* dice::ref2::world::setSpawnPointManager(unsigned int) */

void __thiscall dice::ref2::world::setSpawnPointManager(world *this,uint param_1)

{
  if (spawnPointManager != (int *)0x0) {
    (**(code **)(*spawnPointManager + 4))(spawnPointManager);
    spawnPointManager = (int *)0x0;
  }
  spawnPointManager = (int *)(**(code **)(*classManager + 0x28))(classManager,this,0xc486,0);
  return;
}

