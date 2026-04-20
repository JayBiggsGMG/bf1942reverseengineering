/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture3D::~MemTexture3D
 * Entry: 00225118
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture3D::~MemTexture3D() */

void __thiscall dice::ref2::rend::MemTexture3D::~MemTexture3D(MemTexture3D *this)

{
  *(undefined ***)this = &PTR_addRef_009141e8;
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x30));
  }
  return;
}


