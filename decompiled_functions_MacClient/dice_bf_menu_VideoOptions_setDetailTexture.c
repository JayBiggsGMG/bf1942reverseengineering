/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setDetailTexture
 * Entry: 004a1ed0
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setDetailTexture(int) */

void __thiscall dice::bf::menu::VideoOptions::setDetailTexture(VideoOptions *this,int param_1)

{
  if (this[0x59] != (VideoOptions)0x0) {
    *(int *)(this + 0x5c) = param_1;
    return;
  }
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = param_1;
  return;
}


