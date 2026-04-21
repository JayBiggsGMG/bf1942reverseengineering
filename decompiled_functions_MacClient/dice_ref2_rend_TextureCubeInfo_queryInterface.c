/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureCubeInfo::queryInterface
 * Entry: 00845b64
 * Naming: semantic
 */


/* dice::ref2::rend::TextureCubeInfo::queryInterface(unsigned int) const */

TextureCubeInfo * __thiscall
dice::ref2::rend::TextureCubeInfo::queryInterface(TextureCubeInfo *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a12e)) && (param_1 != 0x7a131)) {
    this = (TextureCubeInfo *)0x0;
  }
  return this;
}


