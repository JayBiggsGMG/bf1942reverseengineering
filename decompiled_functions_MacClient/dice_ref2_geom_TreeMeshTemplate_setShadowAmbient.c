/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::setShadowAmbient
 * Entry: 00874c4c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::setShadowAmbient(dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setShadowAmbient(TreeMeshTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x134) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x138) = uVar1;
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)(param_1 + 8);
  return;
}


