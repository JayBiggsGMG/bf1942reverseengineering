/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::beginEffect
 * Entry: 003d640c
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::beginEffect() */

undefined8 __thiscall
dice::bf::SoundScriptTemplateEffect::beginEffect(SoundScriptTemplateEffect *this)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x30);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 0x18) = 0;
    *(undefined4 *)((int)pvVar1 + 0x1c) = 0;
    *(undefined4 *)((int)pvVar1 + 0x20) = 0;
    *(undefined4 *)((int)pvVar1 + 0x24) = 0;
    *(undefined4 *)((int)pvVar1 + 0x28) = 0;
    *(undefined4 *)((int)pvVar1 + 0x2c) = 0;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
    *(undefined1 *)((int)pvVar1 + 0x14) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  *(void **)(this + 0xc) = pvVar1;
  return 1;
}


