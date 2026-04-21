/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::endSeperateDraw
 * Entry: 003277b0
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::endSeperateDraw() */

void __thiscall dice::ref2::geom::StandardMeshRenderer::endSeperateDraw(StandardMeshRenderer *this)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x5c);
      puVar1 != (undefined4 *)(*(int *)(this + 0x5c) + *(int *)(this + 0x60) * 4);
      puVar1 = puVar1 + 1) {
    BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::realDraw
              ((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                *)*puVar1,*(IRenderView **)(this + 0x80),*(IRenderContext **)(this + 0x84));
  }
  for (puVar1 = *(undefined4 **)(this + 0x44);
      puVar1 != (undefined4 *)(*(int *)(this + 0x44) + *(int *)(this + 0x48) * 4);
      puVar1 = puVar1 + 1) {
    BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::realDraw
              ((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                *)*puVar1,*(IRenderView **)(this + 0x80),*(IRenderContext **)(this + 0x84));
  }
  for (puVar1 = *(undefined4 **)(this + 0x50);
      puVar1 != (undefined4 *)(*(int *)(this + 0x50) + *(int *)(this + 0x54) * 4);
      puVar1 = puVar1 + 1) {
    BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::realDraw
              ((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                *)*puVar1,*(IRenderView **)(this + 0x80),*(IRenderContext **)(this + 0x84));
  }
  (**(code **)(**(int **)(this + 0x98) + 0x30))();
  if (*(int *)(this + 0x48) != 0) {
    *(undefined4 *)(this + 0x48) = 0;
  }
  if (*(int *)(this + 0x54) != 0) {
    *(undefined4 *)(this + 0x54) = 0;
  }
  if (*(int *)(this + 0x60) != 0) {
    *(undefined4 *)(this + 0x60) = 0;
  }
  DAT_009c7120 = 0;
  return;
}


