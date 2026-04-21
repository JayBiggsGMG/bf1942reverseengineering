/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Bsp::destroy
 * Entry: 002feba8
 * Naming: semantic
 */


/* dice::ref2::geom::Bsp::destroy() */

void __thiscall dice::ref2::geom::Bsp::destroy(Bsp *this)

{
  if (*this == (Bsp)0x0) {
    BspNode::destroy((BspNode *)(this + 4));
  }
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  if (*(void **)(this + 0x3c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x3c));
    *(undefined4 *)(this + 0x3c) = 0;
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x30));
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(void **)(this + 0x38) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x38));
    *(undefined4 *)(this + 0x38) = 0;
  }
  *this = (Bsp)0x0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return;
}


