/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::setFace
 * Entry: 0023d3a4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::setFace(dice::ref2::rend::CubeMapFace,
   dice::ref2::rend::ITexture2D*) */

void __thiscall
dice::ref2::rend::PCDX8TextureCube::setFace(PCDX8TextureCube *this,int param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  *(int *)(this + param_2 * 4 + 0x28) = param_3;
  return;
}


