/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::setTransform
 * Entry: 003cbca4
 * Naming: semantic
 */


/* dice::bf::SoundPatch::setTransform(dice::ref2::Mat4*) */

void __thiscall dice::bf::SoundPatch::setTransform(SoundPatch *this,Mat4 *param_1)

{
  *(Mat4 **)(this + 0x90) = param_1;
  return;
}


