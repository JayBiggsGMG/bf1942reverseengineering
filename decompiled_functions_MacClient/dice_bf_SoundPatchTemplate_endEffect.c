/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::endEffect
 * Entry: 003d3230
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::endEffect() */

void __thiscall dice::bf::SoundPatchTemplate::endEffect(SoundPatchTemplate *this)

{
  SoundScriptTemplateEffect *this_00;
  
  this_00 = (SoundScriptTemplateEffect *)
            SoundPatchTemplateData::getEffectTemplate(*(SoundPatchTemplateData **)(this + 4));
  SoundScriptTemplateEffect::endEffect(this_00);
  return;
}


