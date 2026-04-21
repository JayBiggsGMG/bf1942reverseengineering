/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::getBitDepth
 * Entry: 00224080
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::getBitDepth() */

undefined8 __thiscall dice::ref2::rend::BinkTexture::getBitDepth(BinkTexture *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x24) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x24) + 0x38))();
  }
  return uVar1;
}


