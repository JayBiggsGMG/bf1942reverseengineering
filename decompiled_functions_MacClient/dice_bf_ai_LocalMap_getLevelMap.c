/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::getLevelMap
 * Entry: 00652638
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::getLevelMap(int) const */

undefined4 __thiscall dice::bf::ai::LocalMap::getLevelMap(LocalMap *this,int param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x44) + param_1 * 4);
}


