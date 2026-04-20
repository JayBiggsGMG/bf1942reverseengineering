/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Vehicle::getMinLevelMap
 * Entry: 00656da8
 * Naming: semantic
 */


/* dice::bf::ai::Vehicle::getMinLevelMap() const */

void __thiscall dice::bf::ai::Vehicle::getMinLevelMap(Vehicle *this)

{
  LocalMap::getLevelMap(*(LocalMap **)(this + 0x34),*(int *)(this + 0xc4a4));
  return;
}


