/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplateData::createEffect
 * Entry: 003d3574
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplateData::createEffect() */

bool __thiscall dice::bf::SoundPatchTemplateData::createEffect(SoundPatchTemplateData *this)

{
  SoundScriptTemplateEffect *this_00;
  
  if (*(int *)(this + 0x54) == 0) {
    this_00 = operator_new(0x28);
    if (this_00 != (SoundScriptTemplateEffect *)0x0) {
      SoundScriptTemplateEffect::SoundScriptTemplateEffect(this_00);
    }
    *(SoundScriptTemplateEffect **)(this + 0x54) = this_00;
  }
  return *(int *)(this + 0x54) != 0;
}


