/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::releaseLockInfo
 * Entry: 0023d848
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::releaseLockInfo() */

void __thiscall dice::ref2::rend::PCDX8TextureDepth2D::releaseLockInfo(PCDX8TextureDepth2D *this)

{
  if (*(void **)(this + 0x54) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0;
  }
  return;
}


