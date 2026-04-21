/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::unloadTextures
 * Entry: 0033fe78
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::unloadTextures(int) */

void __thiscall dice::ref2::menu::Ref2System::unloadTextures(Ref2System *this,int param_1)

{
  Texture *this_00;
  
  for (this_00 = *(Texture **)(this + 100); this_00 != (Texture *)0x0;
      this_00 = *(Texture **)(this_00 + 0x40)) {
    if ((*(int *)(this_00 + 0x14) != 0) && (*(int *)(this_00 + 4) == param_1)) {
      Texture::unload(this_00);
      if (rend::textureManager != (int *)0x0) {
        (**(code **)(*rend::textureManager + 0x28))(rend::textureManager,this_00 + 8);
      }
    }
  }
  return;
}


