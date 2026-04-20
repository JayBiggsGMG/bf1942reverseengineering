/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::beginSeperateDraw
 * Entry: 00327768
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::beginSeperateDraw(dice::ref2::rend::IRenderView*,
   __bool8) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::beginSeperateDraw
          (StandardMeshRenderer *this,undefined8 param_2,undefined1 param_3)

{
  DAT_009c7120 = 1;
  (**(code **)(**(int **)(this + 0x98) + 0x2c))(*(int **)(this + 0x98),param_2,param_3);
  return;
}


