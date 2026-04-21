/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getVSyncEnabled
 * Entry: 00238ca0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getVSyncEnabled() */

ulonglong __thiscall dice::ref2::rend::PCDX8Renderer::getVSyncEnabled(PCDX8Renderer *this)

{
  return ((-(ulonglong)*(uint *)(this + 0xe8) - 0x80000000 |
          (ulonglong)*(uint *)(this + 0xe8) + 0x80000000) << 0x20) >> 0x3f;
}


