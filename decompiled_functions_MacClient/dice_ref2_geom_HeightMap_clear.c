/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::clear
 * Entry: 00304218
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::clear() */

void __thiscall dice::ref2::geom::HeightMap::clear(HeightMap *this)

{
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
    *(undefined4 *)(this + 0x2c) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined4 *)(this + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


