/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::createLockInfo
 * Entry: 002399f4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::createLockInfo() */

void __thiscall dice::ref2::rend::PCDX8Texture2D::createLockInfo(PCDX8Texture2D *this)

{
  undefined4 uVar1;
  
  uVar1 = ___cxa_vec_new(*(undefined4 *)(this + 0x48),0x28,0,MIPMAPLOCKINFO::MIPMAPLOCKINFO,0);
  *(undefined4 *)(this + 0x9c) = uVar1;
  return;
}


