/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplateData::setTrigger
 * Entry: 003d35e8
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplateData::setTrigger(dice::bf::TriggerParam::Type) */

void __thiscall
dice::bf::SoundPatchTemplateData::setTrigger(SoundPatchTemplateData *this,int param_2)

{
  this[0x50] = (SoundPatchTemplateData)0x1;
  if (param_2 == 2) {
    createEffect(this);
    SoundScriptTemplateEffect::setVolumeTrigger(*(SoundScriptTemplateEffect **)(this + 0x54));
  }
  else {
    *(int *)(this + 0x4c) = param_2;
  }
  return;
}


