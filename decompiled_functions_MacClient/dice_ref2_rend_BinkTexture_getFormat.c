/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::getFormat
 * Entry: 00223f5c
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::getFormat() */

undefined8 __thiscall dice::ref2::rend::BinkTexture::getFormat(BinkTexture *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x24) == (int *)0x0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x24) + 0x10))();
  }
  return uVar1;
}


