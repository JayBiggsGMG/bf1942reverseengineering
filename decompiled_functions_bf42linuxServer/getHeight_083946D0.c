// Original: getHeight
// Cleaned: getHeight
// Address: 0x083946D0


/* dice::ref2::geom::HeightMap::getHeight(int, int) const */

undefined2 __thiscall
dice::ref2::geom::HeightMap::getHeight(HeightMap *this,int param_1,int param_2)

{
  return *(undefined2 *)
          (*(int *)(this + 0x2c) +
          (((param_2 & *(uint *)(this + 0x28)) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f)) +
          (*(uint *)(this + 0x28) & param_1)) * 2);
}

