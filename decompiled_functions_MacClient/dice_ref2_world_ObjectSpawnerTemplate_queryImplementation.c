/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::queryImplementation
 * Entry: 00825a64
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::queryImplementation(unsigned int) */

ObjectSpawnerTemplate * __thiscall
dice::ref2::world::ObjectSpawnerTemplate::queryImplementation
          (ObjectSpawnerTemplate *this,uint param_1)

{
  if (((param_1 != 0x94a1) && (param_1 != 0x947e)) && (param_1 != 37999)) {
    this = (ObjectSpawnerTemplate *)0x0;
  }
  return this;
}


