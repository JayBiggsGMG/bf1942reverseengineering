/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setGraphicsQuality
 * Entry: 004a1f28
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setGraphicsQuality(int) */

void __thiscall dice::bf::menu::VideoOptions::setGraphicsQuality(VideoOptions *this,int param_1)

{
  if (this[0x59] != (VideoOptions)0x0) {
    *(int *)(this + 100) = param_1;
    return;
  }
  *(int *)(this + 0x14) = param_1;
  return;
}


