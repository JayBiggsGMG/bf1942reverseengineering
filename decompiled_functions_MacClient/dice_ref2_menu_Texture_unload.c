/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Texture::unload
 * Entry: 0034228c
 * Naming: semantic
 */


/* dice::ref2::menu::Texture::unload() */

void __thiscall dice::ref2::menu::Texture::unload(Texture *this)

{
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
    *(undefined4 *)(this + 0x14) = 0;
  }
  return;
}


