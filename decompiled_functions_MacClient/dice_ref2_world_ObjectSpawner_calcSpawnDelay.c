/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::calcSpawnDelay
 * Entry: 001520cc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::calcSpawnDelay() */

void __thiscall dice::ref2::world::ObjectSpawner::calcSpawnDelay(ObjectSpawner *this)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  
  uVar2 = (**(code **)(*bf::game + 0x10c))();
  dVar3 = (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
  uVar2 = (**(code **)(*playerManager + 0x58))();
  fVar1 = *(float *)(*(int *)(this + 0x110) + 0x194);
  *(float *)(this + 0x128) =
       (1.0 - (float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                     4503601774854144.0) / dVar3)) *
       (*(float *)(*(int *)(this + 0x110) + 0x198) - fVar1) + fVar1;
  return;
}


