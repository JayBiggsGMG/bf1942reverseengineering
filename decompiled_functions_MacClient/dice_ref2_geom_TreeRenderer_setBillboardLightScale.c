/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::setBillboardLightScale
 * Entry: 00337c88
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::setBillboardLightScale(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::TreeRenderer::setBillboardLightScale(TreeRenderer *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x74) = uVar1;
  *(undefined4 *)(this + 0x78) = uVar2;
  for (puVar3 = *(undefined4 **)(this + 0x20);
      puVar3 != (undefined4 *)(*(int *)(this + 0x20) + *(int *)(this + 0x24) * 4);
      puVar3 = puVar3 + 1) {
    TreeMesh::updateBillboardColor((TreeMesh *)*puVar3);
  }
  return;
}


