/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::beginEffect
 * Entry: 003d31f4
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::beginEffect() */

void __thiscall dice::bf::SoundPatchTemplate::beginEffect(SoundPatchTemplate *this)

{
  SoundScriptTemplateEffect *this_00;
  
  SoundPatchTemplateData::createEffect(*(SoundPatchTemplateData **)(this + 4));
  this_00 = (SoundScriptTemplateEffect *)
            SoundPatchTemplateData::getEffectTemplate(*(SoundPatchTemplateData **)(this + 4));
  SoundScriptTemplateEffect::beginEffect(this_00);
  return;
}


