/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::~BinkTexture
 * Entry: 00223ea4
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::~BinkTexture() */

void __thiscall dice::ref2::rend::BinkTexture::~BinkTexture(BinkTexture *this)

{
  *(undefined ***)this = &PTR_addRef_00914148;
  *(undefined ***)(this + 0x10) = &PTR_addRef_009141ac;
  (**(code **)(*(int *)this + 0x4c))(this,0);
  if (*(int *)(this + 0x28) != 0) {
    _BinkClose();
  }
  std::string::~string((string *)(this + 0x4c));
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  return;
}


