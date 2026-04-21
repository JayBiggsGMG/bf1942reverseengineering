/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::setTeamOnStart
 * Entry: 008227fc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::setTeamOnStart(unsigned int) */

void __thiscall dice::ref2::world::ObjectSpawner::setTeamOnStart(ObjectSpawner *this,uint param_1)

{
  *(uint *)(this + 0x140) = param_1;
  *(uint *)(this + 0x13c) = param_1;
  return;
}


