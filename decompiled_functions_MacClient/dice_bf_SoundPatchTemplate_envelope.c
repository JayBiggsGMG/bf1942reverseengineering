/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::envelope
 * Entry: 003d32e8
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::envelope(dice::bf::EnvelopeParam::Type) */

void __thiscall dice::bf::SoundPatchTemplate::envelope(SoundPatchTemplate *this,undefined8 param_2)

{
  SoundScriptTemplateEffect *pSVar1;
  
  _pSVar1 = (SoundScriptTemplateEffect *)
            SoundPatchTemplateData::getEffectTemplate(*(SoundPatchTemplateData **)(this + 4));
  SoundScriptTemplateEffect::envelope(_pSVar1,param_2);
  return;
}


