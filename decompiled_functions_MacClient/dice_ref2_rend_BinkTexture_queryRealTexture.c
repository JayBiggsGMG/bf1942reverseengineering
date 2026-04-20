/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::queryRealTexture
 * Entry: 002245f0
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::queryRealTexture(unsigned int) */

undefined8 __thiscall
dice::ref2::rend::BinkTexture::queryRealTexture(BinkTexture *this,uint param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(this + 0x24) == 0) {
    uVar1 = 0;
  }
  else {
    update(this);
    uVar1 = (**(code **)(**(int **)(this + 0x24) + 8))(*(int **)(this + 0x24),param_1);
  }
  return uVar1;
}


