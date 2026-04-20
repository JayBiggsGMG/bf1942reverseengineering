/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::getTemplateData
 * Entry: 003d33bc
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::getTemplateData(unsigned int) */

undefined4 __thiscall
dice::bf::SoundPatchTemplate::getTemplateData(SoundPatchTemplate *this,uint param_1)

{
  if (param_1 < *(uint *)(this + 0xc)) {
    return *(undefined4 *)(*(int *)(this + 8) + param_1 * 4);
  }
  return 0;
}


