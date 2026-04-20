/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::param
 * Entry: 003d3320
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::param(float) */

void __thiscall dice::bf::SoundPatchTemplate::param(SoundPatchTemplate *this,float param_1)

{
  SoundScriptTemplateEffect *this_00;
  double dVar1;
  
  dVar1 = (double)param_1;
  this_00 = (SoundScriptTemplateEffect *)
            SoundPatchTemplateData::getEffectTemplate(*(SoundPatchTemplateData **)(this + 4));
  SoundScriptTemplateEffect::param(this_00,(float)dVar1);
  return;
}


