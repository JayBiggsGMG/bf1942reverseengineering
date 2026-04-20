/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::getHeight
 * Entry: 00224040
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::getHeight() */

undefined8 __thiscall dice::ref2::rend::BinkTexture::getHeight(BinkTexture *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x24) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x24) + 0x34))();
  }
  return uVar1;
}


