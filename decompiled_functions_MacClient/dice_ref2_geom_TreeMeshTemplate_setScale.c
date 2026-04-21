/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::setScale
 * Entry: 00333578
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::setScale(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMeshTemplate::setScale(TreeMeshTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xec) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xf0) = uVar1;
  *(undefined4 *)(this + 0xf4) = uVar2;
  return;
}


