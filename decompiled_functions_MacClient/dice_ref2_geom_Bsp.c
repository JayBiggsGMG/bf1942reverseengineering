/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Bsp::Bsp
 * Entry: 002fe8e0
 * Naming: semantic
 */


/* dice::ref2::geom::Bsp::Bsp() */

void __thiscall dice::ref2::geom::Bsp::Bsp(Bsp *this)

{
  *this = (Bsp)0x0;
  BspNode::BspNode((BspNode *)(this + 4));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  return;
}


