/*
 * Program: Battlefield 1942
 * Function: stPbSv::UnloadServerDll
 * Entry: 007f03a0
 * Naming: semantic
 */


/* stPbSv::UnloadServerDll() */

void __thiscall stPbSv::UnloadServerDll(stPbSv *this)

{
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


