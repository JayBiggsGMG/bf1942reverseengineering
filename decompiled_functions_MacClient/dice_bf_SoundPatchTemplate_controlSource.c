/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::controlSource
 * Entry: 003d32a0
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::controlSource(dice::bf::CtrlSrcParam::Type, std::string const&) */

void __thiscall
dice::bf::SoundPatchTemplate::controlSource
          (SoundPatchTemplate *this,undefined8 param_2,undefined8 param_3)

{
  SoundScriptTemplateEffect *pSVar1;
  
  _pSVar1 = (SoundScriptTemplateEffect *)
            SoundPatchTemplateData::getEffectTemplate(*(SoundPatchTemplateData **)(this + 4));
  SoundScriptTemplateEffect::controlSource(_pSVar1,param_2,param_3);
  return;
}


