/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::unload
 * Entry: 0023d61c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::unload() */

undefined8 __thiscall dice::ref2::rend::PCDX8TextureCube::unload(PCDX8TextureCube *this)

{
  releaseNativeTexture(this);
  return 1;
}


