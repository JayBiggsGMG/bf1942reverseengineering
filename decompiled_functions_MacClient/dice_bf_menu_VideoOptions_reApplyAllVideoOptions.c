/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::reApplyAllVideoOptions
 * Entry: 004a3bf4
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::reApplyAllVideoOptions() */

void __thiscall dice::bf::menu::VideoOptions::reApplyAllVideoOptions(VideoOptions *this)

{
  applyVideoOptions(this);
  *(undefined4 *)(this + 0x54) = 6;
  return;
}


