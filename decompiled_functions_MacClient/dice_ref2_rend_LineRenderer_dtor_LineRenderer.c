/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::LineRenderer::~LineRenderer
 * Entry: 00248084
 * Naming: semantic
 */


/* dice::ref2::rend::LineRenderer::~LineRenderer() */

void __thiscall dice::ref2::rend::LineRenderer::~LineRenderer(LineRenderer *this)

{
  *(undefined ***)this = &PTR__LineRenderer_00915208;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  return;
}


