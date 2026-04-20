/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Texture::~Texture
 * Entry: 00341b9c
 * Naming: semantic
 */


/* dice::ref2::menu::Texture::~Texture() */

void __thiscall dice::ref2::menu::Texture::~Texture(Texture *this)

{
  Texture *this_00;
  
  this_00 = *(Texture **)(this + 0x40);
  if (this_00 != (Texture *)0x0) {
    ~Texture(this_00);
    operator_delete(this_00);
  }
  std::string::~string((string *)(this + 0x18));
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  std::string::~string((string *)(this + 8));
  return;
}


