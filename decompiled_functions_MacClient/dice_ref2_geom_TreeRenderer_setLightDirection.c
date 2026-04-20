/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::setLightDirection
 * Entry: 00333e78
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::setLightDirection(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeRenderer::setLightDirection(TreeRenderer *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  for (puVar3 = *(undefined4 **)(this + 0x20);
      puVar3 != (undefined4 *)(*(int *)(this + 0x20) + *(int *)(this + 0x24) * 4);
      puVar3 = puVar3 + 1) {
    TreeMesh::updateLightConstants((TreeMesh *)*puVar3);
  }
  return;
}


