/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::preCacheMainMenuTextures
 * Entry: 0053c1ec
 * Naming: semantic
 */


/* dice::bf::BfMenu::preCacheMainMenuTextures() */

void __thiscall dice::bf::BfMenu::preCacheMainMenuTextures(BfMenu *this)

{
  if (ref2::rend::textureManager != 0) {
    (**(code **)(**(int **)(this + 0x114) + 0x90))
              (*(int **)(this + 0x114),"Menu/serverInfo/serverInfo_xpack2.tga");
    (**(code **)(**(int **)(this + 0x114) + 0x90))
              (*(int **)(this + 0x114),"Menu/serverInfo/serverInfo_xpack1.tga");
    (**(code **)(**(int **)(this + 0x114) + 0x90))
              (*(int **)(this + 0x114),"Menu/serverInfo/unknown_game.tga");
  }
  return;
}


