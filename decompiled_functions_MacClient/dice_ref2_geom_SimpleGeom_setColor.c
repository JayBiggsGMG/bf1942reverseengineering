/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::setColor
 * Entry: 0032251c
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::setColor(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setColor(SimpleGeom *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 0x28) = uVar2;
  return;
}


