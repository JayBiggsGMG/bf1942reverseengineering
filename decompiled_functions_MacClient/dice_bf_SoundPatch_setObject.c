/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::setObject
 * Entry: 003cbcd0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::setObject(dice::ref2::world::IObject*) */

void __thiscall dice::bf::SoundPatch::setObject(SoundPatch *this,IObject *param_1)

{
  *(IObject **)(this + 0xa0) = param_1;
  return;
}


