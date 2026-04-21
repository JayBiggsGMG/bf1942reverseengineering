/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::createEffect
 * Entry: 003d6664
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::createEffect(unsigned int, dice::bf::ControlSources*) */

SoundEffect * __thiscall
dice::bf::SoundScriptTemplateEffect::createEffect
          (SoundScriptTemplateEffect *this,uint param_1,ControlSources *param_2)

{
  int *piVar1;
  SoundEffect *this_00;
  uint uVar2;
  int iVar3;
  
  if (param_1 < *(uint *)(this + 0x14)) {
    if (*(int *)(*(int *)(this + 0x10) + param_1 * 0xc + 4) == 0) {
      this_00 = (SoundEffect *)0x0;
    }
    else {
      this_00 = operator_new(0x10);
      if (this_00 != (SoundEffect *)0x0) {
        SoundEffect::SoundEffect(this_00);
      }
      iVar3 = 0;
      for (uVar2 = 0; piVar1 = (int *)(*(int *)(this + 0x10) + param_1 * 0xc),
          uVar2 < (uint)piVar1[1]; uVar2 = uVar2 + 1) {
        SoundEffect::add(this_00,*(SoundEffectTemplateData **)(*piVar1 + iVar3),param_2);
        iVar3 = iVar3 + 4;
      }
    }
  }
  else {
    this_00 = (SoundEffect *)0x0;
  }
  return this_00;
}


