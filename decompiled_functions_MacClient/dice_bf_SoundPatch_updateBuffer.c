/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::updateBuffer
 * Entry: 003cc278
 * Naming: semantic
 */


/* dice::bf::SoundPatch::updateBuffer(unsigned int) */

void __thiscall dice::bf::SoundPatch::updateBuffer(SoundPatch *this,uint param_1)

{
  char cVar1;
  uint *puVar2;
  double dVar3;
  
  if (*(int *)(*(int *)(this + 0x20) + param_1 * 4) != 0) {
    updateControlSources(this,param_1);
    dVar3 = (double)calculateVolume(this,param_1);
    if (dVar3 <= 0.0) {
      stopBuffer(this,param_1);
    }
    else {
      if ((((this[0x44] != (SoundPatch)0x0) ||
           (*(char *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0xc) != '\0')) ||
          (this[0x74] != (SoundPatch)0x0)) ||
         ((*(uint *)(*(int *)(this + 0x2c) + (param_1 >> 3 & 0x1ffffffc)) & 1 << (param_1 & 0x1f))
          == 0)) {
        playBuffer(this,param_1);
        this[0x46] = (SoundPatch)0x1;
      }
      updateControls(this,param_1,(float)dVar3);
    }
    cVar1 = waitingTrigger(this,param_1);
    if (cVar1 == '\0') {
      puVar2 = (uint *)(*(int *)(this + 0x38) + (param_1 >> 3 & 0x1ffffffc));
      *puVar2 = *puVar2 | 1 << (param_1 & 0x1f);
    }
    return;
  }
  return;
}


