/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::unloadLightmaps
 * Entry: 00327ce8
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::unloadLightmaps() */

void __thiscall dice::ref2::geom::StandardMeshRenderer::unloadLightmaps(StandardMeshRenderer *this)

{
  undefined4 *puVar1;
  
  if (this[0xa0] != (StandardMeshRenderer)0x0) {
    for (puVar1 = *(undefined4 **)(this + 0x38);
        puVar1 != (undefined4 *)(*(int *)(this + 0x38) + *(int *)(this + 0x3c) * 4);
        puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x40))();
    }
    this[0xa0] = (StandardMeshRenderer)0x0;
  }
  return;
}


