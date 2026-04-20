/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundEffect::addEnvelope
 * Entry: 003d222c
 * Naming: semantic
 */


/* dice::bf::SoundEffect::addEnvelope(dice::bf::SoundEffectTemplateData*, dice::bf::ControlSources*)
    */

int * __thiscall
dice::bf::SoundEffect::addEnvelope
          (SoundEffect *this,SoundEffectTemplateData *param_1,ControlSources *param_2)

{
  int *piVar2;
  undefined8 uVar1;
  ulonglong uVar3;
  int iVar4;
  
  piVar2 = (int *)IEnvelope::create(*(undefined4 *)(param_1 + 0xc),param_2);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  (**(code **)(*piVar2 + 0x1c))(piVar2,param_1[0x14]);
  iVar4 = 0;
  for (uVar3 = 0; (uVar3 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0x1c); uVar3 = uVar3 + 1) {
    (**(code **)(*piVar2 + 0x14))((double)*(float *)(*(int *)(param_1 + 0x18) + iVar4),piVar2,uVar3)
    ;
    iVar4 = iVar4 + 4;
  }
  iVar4 = 0;
  for (uVar3 = 0; (uVar3 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0x28); uVar3 = uVar3 + 1) {
    uVar1 = addEnvelope(this,*(SoundEffectTemplateData **)(*(int *)(param_1 + 0x24) + iVar4),param_2
                       );
    (**(code **)(*piVar2 + 0x10))(piVar2,uVar3,uVar1);
    iVar4 = iVar4 + 4;
  }
  return piVar2;
}


