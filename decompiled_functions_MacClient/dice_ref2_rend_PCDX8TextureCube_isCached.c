/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::isCached
 * Entry: 0023d59c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::isCached() */

undefined8 __thiscall dice::ref2::rend::PCDX8TextureCube::isCached(PCDX8TextureCube *this)

{
  undefined8 uVar1;
  
  if (io::cacheManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x6c))();
    uVar1 = (**(code **)(*io::cacheManager + 0x14))(io::cacheManager,uVar1);
  }
  return uVar1;
}


