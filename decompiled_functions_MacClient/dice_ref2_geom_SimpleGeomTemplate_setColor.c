/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::setColor
 * Entry: 00321834
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::setColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::SimpleGeomTemplate::setColor(SimpleGeomTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x40) = uVar1;
  *(undefined4 *)(this + 0x44) = uVar2;
  return;
}


