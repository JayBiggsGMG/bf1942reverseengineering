/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setMipMapBias
 * Entry: 005ddc48
 * Naming: semantic
 */


/* dice::bf::Setup::setMipMapBias(float) */

void __thiscall dice::bf::Setup::setMipMapBias(Setup *this,float param_1)

{
  RenderSetup::setMipMapBias(*(RenderSetup **)(this + 0x21c),param_1);
  return;
}


