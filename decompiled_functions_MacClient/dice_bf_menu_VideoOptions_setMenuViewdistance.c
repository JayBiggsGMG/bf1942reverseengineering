/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setMenuViewdistance
 * Entry: 004a1f44
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setMenuViewdistance(int) */

void __thiscall dice::bf::menu::VideoOptions::setMenuViewdistance(VideoOptions *this,int param_1)

{
  if (this[0x59] == (VideoOptions)0x0) {
    if (100 < param_1) {
      param_1 = 100;
    }
    *(int *)(this + 0x18) = param_1;
  }
  else {
    *(int *)(this + 0x68) = param_1;
  }
  return;
}


