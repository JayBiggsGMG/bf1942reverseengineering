/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::isLost
 * Entry: 0023b724
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::isLost() */

ulonglong __thiscall dice::ref2::rend::PCDX8Texture2D::isLost(PCDX8Texture2D *this)

{
  ulonglong uVar1;
  
  if (*(int **)(this + 0x20) == (int *)0x0) {
    uVar1 = (ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x2c)) << 0x20) >> 0x25;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x20) + 0x78))();
  }
  return uVar1;
}


