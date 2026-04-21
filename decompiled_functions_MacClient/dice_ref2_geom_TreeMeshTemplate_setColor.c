/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::setColor
 * Entry: 0033359c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::setColor(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMeshTemplate::setColor(TreeMeshTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xfc) = uVar1;
  *(undefined4 *)(this + 0x100) = uVar2;
  return;
}


