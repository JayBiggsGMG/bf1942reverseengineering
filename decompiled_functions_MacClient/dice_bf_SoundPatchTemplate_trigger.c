/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::trigger
 * Entry: 003d3180
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::trigger(dice::bf::TriggerParam::Type) */

void dice::bf::SoundPatchTemplate::trigger(int param_1)

{
  SoundPatchTemplateData::setTrigger(*(SoundPatchTemplateData **)(param_1 + 4));
  return;
}


