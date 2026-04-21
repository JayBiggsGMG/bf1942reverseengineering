/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::getToneControl
 * Entry: 003cbd64
 * Naming: semantic
 */


/* dice::bf::SoundPatch::getToneControl(unsigned int) */

undefined8 __thiscall dice::bf::SoundPatch::getToneControl(SoundPatch *this,uint param_1)

{
  SoundId *pSVar1;
  undefined8 uVar2;
  
  if ((param_1 < *(uint *)(this + 4)) &&
     (pSVar1 = *(SoundId **)(*(int *)(this + 0x14) + param_1 * 4), pSVar1 != (SoundId *)0x0)) {
    SoundManager::activate(pSVar1);
    uVar2 = SoundManager::getToneControl(pSVar1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


