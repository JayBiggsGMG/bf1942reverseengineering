// Original: getMinLevelMap
// Cleaned: getMinLevelMap
// Address: 0x08612890


/* dice::bf::ai::Vehicle::getMinLevelMap() const */

void __thiscall dice::bf::ai::Vehicle::getMinLevelMap(Vehicle *this)

{
  LocalMap::getLevelMap(*(LocalMap **)(this + 0x34),*(int *)(this + 0xc4a4));
  return;
}

