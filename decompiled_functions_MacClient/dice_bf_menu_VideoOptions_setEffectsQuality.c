/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setEffectsQuality
 * Entry: 004a1f98
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setEffectsQuality(int) */

void __thiscall dice::bf::menu::VideoOptions::setEffectsQuality(VideoOptions *this,int param_1)

{
  if (this[0x59] != (VideoOptions)0x0) {
    *(int *)(this + 0x70) = param_1;
    return;
  }
  *(int *)(this + 0x20) = param_1;
  return;
}


