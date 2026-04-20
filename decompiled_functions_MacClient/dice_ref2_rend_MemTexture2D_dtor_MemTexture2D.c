/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture2D::~MemTexture2D
 * Entry: 00224cd4
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture2D::~MemTexture2D() */

void __thiscall dice::ref2::rend::MemTexture2D::~MemTexture2D(MemTexture2D *this)

{
  *(undefined ***)this = &PTR_addRef_00914238;
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
  }
  return;
}


