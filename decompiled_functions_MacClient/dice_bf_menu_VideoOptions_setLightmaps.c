/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setLightmaps
 * Entry: 004a1f7c
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setLightmaps(__bool8) */

void __thiscall dice::bf::menu::VideoOptions::setLightmaps(VideoOptions *this,VideoOptions param_2)

{
  if (this[0x59] != (VideoOptions)0x0) {
    this[0x60] = param_2;
    return;
  }
  this[0x10] = param_2;
  return;
}


