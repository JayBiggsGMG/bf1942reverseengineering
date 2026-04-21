/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::setActive
 * Entry: 00152088
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::setActive(__bool8) */

void __thiscall
dice::ref2::world::ObjectSpawner::setActive(ObjectSpawner *this,ObjectSpawner param_2)

{
  this[0x138] = param_2;
  if (*(float *)(this + 0x128) != -1.0) {
    calcSpawnDelay(this);
  }
  return;
}


