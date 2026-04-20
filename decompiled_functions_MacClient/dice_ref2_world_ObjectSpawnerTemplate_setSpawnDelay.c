/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::setSpawnDelay
 * Entry: 00823acc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::setSpawnDelay(float) */

void __thiscall
dice::ref2::world::ObjectSpawnerTemplate::setSpawnDelay(ObjectSpawnerTemplate *this,float param_1)

{
  *(float *)(this + 0x194) = param_1;
  *(float *)(this + 0x198) = param_1;
  return;
}


