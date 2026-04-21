/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::setScale
 * Entry: 00321928
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::setScale(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::SimpleGeomTemplate::setScale(SimpleGeomTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x34) = uVar1;
  *(undefined4 *)(this + 0x38) = uVar2;
  return;
}


