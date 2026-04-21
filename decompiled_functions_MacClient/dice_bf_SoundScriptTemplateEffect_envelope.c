/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::envelope
 * Entry: 003d6574
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::envelope(dice::bf::EnvelopeParam::Type) */

undefined8 __thiscall
dice::bf::SoundScriptTemplateEffect::envelope(SoundScriptTemplateEffect *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0xc) = param_2;
  return 1;
}


