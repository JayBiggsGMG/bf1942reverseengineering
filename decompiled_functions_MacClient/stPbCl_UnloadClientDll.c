/*
 * Program: Battlefield 1942
 * Function: stPbCl::UnloadClientDll
 * Entry: 007eef2c
 * Naming: semantic
 */


/* stPbCl::UnloadClientDll() */

void __thiscall stPbCl::UnloadClientDll(stPbCl *this)

{
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  if (*(int *)(this + 8) == 0) {
    return;
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}


