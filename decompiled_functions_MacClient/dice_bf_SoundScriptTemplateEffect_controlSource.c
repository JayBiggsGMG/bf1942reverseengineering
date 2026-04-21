/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::controlSource
 * Entry: 003d651c
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::controlSource(dice::bf::CtrlSrcParam::Type, std::string
   const&) */

undefined8 __thiscall
dice::bf::SoundScriptTemplateEffect::controlSource
          (SoundScriptTemplateEffect *this,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int unaff_10000031;
  int iVar2;
  
  bVar1 = *param_3;
  *(undefined4 *)(*(int *)(this + 0xc) + 4) = param_2;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(unaff_10000031 + 8);
  }
  iVar2 = _atoi((char *)param_3);
  *(int *)(*(int *)(this + 0xc) + 8) = iVar2;
  return 1;
}


