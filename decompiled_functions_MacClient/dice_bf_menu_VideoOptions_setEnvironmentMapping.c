/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setEnvironmentMapping
 * Entry: 004a1f0c
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setEnvironmentMapping(__bool8) */

void __thiscall
dice::bf::menu::VideoOptions::setEnvironmentMapping(VideoOptions *this,VideoOptions param_2)

{
  if (this[0x59] != (VideoOptions)0x0) {
    this[99] = param_2;
    return;
  }
  this[0x13] = param_2;
  return;
}


