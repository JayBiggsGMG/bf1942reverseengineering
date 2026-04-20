/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::getRealTexture
 * Entry: 002245ac
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::getRealTexture() */

undefined4 __thiscall dice::ref2::rend::BinkTexture::getRealTexture(BinkTexture *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x24) == 0) {
    uVar1 = 0;
  }
  else {
    update(this);
    uVar1 = *(undefined4 *)(this + 0x24);
  }
  return uVar1;
}


