/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setRenderWhenSpawnMenu
 * Entry: 004a1fb4
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setRenderWhenSpawnMenu(__bool8) */

void __thiscall
dice::bf::menu::VideoOptions::setRenderWhenSpawnMenu(VideoOptions *this,VideoOptions param_2)

{
  if (this[0x59] != (VideoOptions)0x0) {
    this[0x74] = param_2;
    return;
  }
  this[0x28] = param_2;
  return;
}


