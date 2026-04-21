/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setFogColorVec
 * Entry: 005ddc00
 * Naming: semantic
 */


/* dice::bf::Setup::setFogColorVec(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::Setup::setFogColorVec(Setup *this,Vec3 *param_1)

{
  RenderSetup::setFogColorVec(*(RenderSetup **)(this + 0x21c),param_1);
  return;
}


