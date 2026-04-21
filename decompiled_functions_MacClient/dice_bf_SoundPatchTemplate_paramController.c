/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::paramController
 * Entry: 003d3358
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::paramController(unsigned int) */

void __thiscall dice::bf::SoundPatchTemplate::paramController(SoundPatchTemplate *this,uint param_1)

{
  SoundScriptTemplateEffect *this_00;
  
  this_00 = (SoundScriptTemplateEffect *)
            SoundPatchTemplateData::getEffectTemplate(*(SoundPatchTemplateData **)(this + 4));
  SoundScriptTemplateEffect::paramController(this_00,param_1);
  return;
}


