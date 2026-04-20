/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::waitingTriggers
 * Entry: 003cc6f8
 * Naming: semantic
 */


/* dice::bf::SoundPatch::waitingTriggers() */

undefined8 __thiscall dice::bf::SoundPatch::waitingTriggers(SoundPatch *this)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  
  if (*(int *)(this + 0x48) == 0) {
    for (uVar3 = 0; uVar3 < *(uint *)(this + 4); uVar3 = uVar3 + 1) {
      cVar1 = waitingTrigger(this,uVar3);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  else {
    for (puVar2 = *(uint **)(this + 0x5c);
        puVar2 != (uint *)(*(int *)(this + 0x5c) + *(int *)(this + 0x60) * 4); puVar2 = puVar2 + 1)
    {
      cVar1 = waitingTrigger(this,*puVar2);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


