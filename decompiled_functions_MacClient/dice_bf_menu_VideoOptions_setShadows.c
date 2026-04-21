/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setShadows
 * Entry: 004a1ef0
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setShadows(__bool8) */

void __thiscall dice::bf::menu::VideoOptions::setShadows(VideoOptions *this,VideoOptions param_2)

{
  if (this[0x59] != (VideoOptions)0x0) {
    this[0x62] = param_2;
    return;
  }
  this[0x12] = param_2;
  return;
}


