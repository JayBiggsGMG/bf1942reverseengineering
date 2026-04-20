// Original: unloadLightmaps
// Cleaned: unloadLightmaps
// Address: 0x083BEA50


/* dice::ref2::geom::StandardMeshRenderer::unloadLightmaps() */

void __thiscall dice::ref2::geom::StandardMeshRenderer::unloadLightmaps(StandardMeshRenderer *this)

{
  undefined4 *puVar1;
  
  if (this[0xa0] != (StandardMeshRenderer)0x0) {
    puVar1 = *(undefined4 **)(this + 0x38);
    if (puVar1 != *(undefined4 **)(this + 0x3c)) {
      do {
        (**(code **)(*(int *)*puVar1 + 0x40))((int *)*puVar1);
        puVar1 = puVar1 + 1;
      } while (puVar1 != *(undefined4 **)(this + 0x3c));
    }
    this[0xa0] = (StandardMeshRenderer)0x0;
  }
  return;
}

