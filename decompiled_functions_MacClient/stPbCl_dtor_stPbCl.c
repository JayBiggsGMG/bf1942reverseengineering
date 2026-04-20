/*
 * Program: Battlefield 1942
 * Function: stPbCl::~stPbCl
 * Entry: 007ef32c
 * Naming: semantic
 */


/* stPbCl::~stPbCl() */

void __thiscall stPbCl::~stPbCl(stPbCl *this)

{
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  if (*(int *)(this + 8) != 0) {
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int *)(this + 0xc) == 0) {
    return;
  }
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


