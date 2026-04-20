/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setDisplayMode
 * Entry: 004a203c
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setDisplayMode(int, int, int, int) */

void __thiscall
dice::bf::menu::VideoOptions::setDisplayMode
          (VideoOptions *this,int param_1,int param_2,int param_3,int param_4)

{
  *(int *)(this + 0x30) = param_1;
  *(int *)(this + 0x34) = param_2;
  *(int *)(this + 0x38) = param_3;
  *(int *)(this + 0x3c) = param_4;
  return;
}


