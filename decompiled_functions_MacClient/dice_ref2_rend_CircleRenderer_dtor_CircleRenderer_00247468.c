/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::CircleRenderer::~CircleRenderer
 * Entry: 00247468
 * Naming: semantic
 */


/* dice::ref2::rend::CircleRenderer::~CircleRenderer() */

void __thiscall dice::ref2::rend::CircleRenderer::~CircleRenderer(CircleRenderer *this)

{
  *(undefined ***)this = &PTR__CircleRenderer_009151f0;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  operator_delete(this);
  return;
}


