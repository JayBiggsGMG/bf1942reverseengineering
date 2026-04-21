/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::isCached
 * Entry: 0023c75c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::isCached() */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture3D::isCached(PCDX8Texture3D *this)

{
  undefined8 uVar1;
  
  if (io::cacheManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x88))();
    uVar1 = (**(code **)(*io::cacheManager + 0x14))(io::cacheManager,uVar1);
  }
  return uVar1;
}


