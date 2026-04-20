/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::drawTransparent
 * Entry: 00327158
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::drawTransparent(__bool8) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::drawTransparent(longlong param_1,undefined1 param_2)

{
  g_drawMode = 1;
  draw(param_1,param_1 + 0x50,param_2);
  g_drawMode = 0;
  return;
}


