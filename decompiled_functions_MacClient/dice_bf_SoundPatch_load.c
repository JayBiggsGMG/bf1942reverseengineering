/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::load
 * Entry: 003cb458
 * Naming: semantic
 */


/* dice::bf::SoundPatch::load(dice::bf::ISoundPatchTemplate*) */

ulonglong __thiscall dice::bf::SoundPatch::load(SoundPatch *this,ISoundPatchTemplate *param_1)

{
  ulonglong uVar1;
  SoundPatchTemplateData *pSVar2;
  char cVar3;
  
  if (param_1 == (ISoundPatchTemplate *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    while (pSVar2 = (SoundPatchTemplateData *)(**(code **)(*(int *)param_1 + 0x60))(param_1,uVar1),
          pSVar2 != (SoundPatchTemplateData *)0x0) {
      cVar3 = load(this,pSVar2,pSVar2[0xc],pSVar2[0xe],pSVar2[0xd]);
      if (cVar3 == '\0') {
        return 0;
      }
      (**(code **)(*(int *)this + 0x1c))(this,*(undefined4 *)(pSVar2 + 0x20));
      setBufferControl(this,(uint)uVar1,pSVar2);
      uVar1 = uVar1 + 1;
    }
    uVar1 = ((-uVar1 | uVar1) << 0x20) >> 0x3f;
  }
  return uVar1;
}


