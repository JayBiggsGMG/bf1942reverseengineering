/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::getFlags
 * Entry: 00223f9c
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::getFlags() */

undefined8 __thiscall dice::ref2::rend::BinkTexture::getFlags(BinkTexture *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x24) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x24) + 0x14))();
  }
  return uVar1;
}


