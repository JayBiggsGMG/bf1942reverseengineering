/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::createLockInfo
 * Entry: 0023d888
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::createLockInfo() */

void __thiscall dice::ref2::rend::PCDX8TextureDepth2D::createLockInfo(PCDX8TextureDepth2D *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[8] = 0;
  }
  *(undefined4 **)(this + 0x54) = puVar1;
  return;
}


