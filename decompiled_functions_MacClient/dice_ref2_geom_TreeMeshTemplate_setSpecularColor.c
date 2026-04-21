/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::setSpecularColor
 * Entry: 003335e4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::setSpecularColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setSpecularColor(TreeMeshTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x11c) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x120) = uVar1;
  *(undefined4 *)(this + 0x124) = uVar2;
  return;
}


