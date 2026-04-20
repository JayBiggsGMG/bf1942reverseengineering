/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::controlDestination
 * Entry: 003d3258
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::controlDestination(dice::bf::CtrlDestParam::Type, std::string
   const&) */

void __thiscall
dice::bf::SoundPatchTemplate::controlDestination
          (SoundPatchTemplate *this,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = SoundPatchTemplateData::getEffectTemplate(*(SoundPatchTemplateData **)(this + 4));
  SoundScriptTemplateEffect::controlDestination(uVar1,param_2,param_3);
  return;
}


