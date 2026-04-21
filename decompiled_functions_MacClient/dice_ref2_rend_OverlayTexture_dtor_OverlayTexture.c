/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::~OverlayTexture
 * Entry: 002497a4
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::~OverlayTexture() */

void __thiscall dice::ref2::rend::OverlayTexture::~OverlayTexture(OverlayTexture *this)

{
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
  }
  return;
}


