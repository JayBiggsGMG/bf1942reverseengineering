/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::setScale
 * Entry: 00322610
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::setScale(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setScale(SimpleGeom *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  return;
}


