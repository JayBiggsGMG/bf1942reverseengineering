/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::setVolumeTrigger
 * Entry: 003d6624
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::setVolumeTrigger() */

undefined8 __thiscall
dice::bf::SoundScriptTemplateEffect::setVolumeTrigger(SoundScriptTemplateEffect *this)

{
  int iVar1;
  
  this[8] = (SoundScriptTemplateEffect)0x1;
  iVar1 = (*(int **)(this + 0x10))[1];
  if (iVar1 == 0) {
    *(undefined4 *)this = 1;
    return 1;
  }
  *(undefined1 *)(*(int *)(**(int **)(this + 0x10) + (iVar1 + -1) * 4) + 0x14) = 1;
  return 1;
}


