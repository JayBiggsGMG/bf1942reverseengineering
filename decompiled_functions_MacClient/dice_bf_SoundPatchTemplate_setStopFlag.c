/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::setStopFlag
 * Entry: 003d3144
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::setStopFlag(dice::bf::StopFlag::Type) */

void __thiscall
dice::bf::SoundPatchTemplate::setStopFlag(SoundPatchTemplate *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x10) = param_2;
  return;
}


