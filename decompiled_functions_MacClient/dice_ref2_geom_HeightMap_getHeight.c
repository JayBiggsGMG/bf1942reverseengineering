/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::getHeight
 * Entry: 00305ef4
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::getHeight(int, int) const */

undefined2 __thiscall
dice::ref2::geom::HeightMap::getHeight(HeightMap *this,int param_1,int param_2)

{
  return *(undefined2 *)
          (*(int *)(this + 0x2c) +
          (((param_2 & *(uint *)(this + 0x28)) << (*(uint *)(this + 0x24) & 0x3f)) +
          (param_1 & *(uint *)(this + 0x28))) * 2);
}


