/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::createLockInfo
 * Entry: 0023bc7c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::createLockInfo() */

void __thiscall dice::ref2::rend::PCDX8Texture3D::createLockInfo(PCDX8Texture3D *this)

{
  undefined4 uVar1;
  
  uVar1 = ___cxa_vec_new(*(undefined4 *)(this + 0x38),0x38,0,MIPMAPLOCKINFO3D::MIPMAPLOCKINFO3D,0);
  *(undefined4 *)(this + 0x88) = uVar1;
  return;
}


