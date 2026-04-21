/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::setLightColor
 * Entry: 003335c0
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::setLightColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setLightColor(TreeMeshTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x104) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x108) = uVar1;
  *(undefined4 *)(this + 0x10c) = uVar2;
  return;
}


