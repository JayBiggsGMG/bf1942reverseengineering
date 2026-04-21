/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::waitingTrigger
 * Entry: 003cc7b0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::waitingTrigger(unsigned int) */

undefined8 __thiscall dice::bf::SoundPatch::waitingTrigger(SoundPatch *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar5;
  int *piVar4;
  
  iVar1 = param_1 * 4;
  if (*(int *)(*(int *)(this + 0x20) + iVar1) == 0) {
    return 0;
  }
  if (0.0 <= *(float *)(this + 0x6c)) {
    cVar5 = hasTimeRelease(this,param_1);
    if (cVar5 == '\0') {
      return 0;
    }
    if ((*(uint *)(*(int *)(this + 0x38) + (param_1 >> 3 & 0x1ffffffc)) & 1 << (param_1 & 0x1f)) !=
        0) {
      return 0;
    }
  }
  piVar4 = (int *)BufferControl::getEffect(*(BufferControl **)(*(int *)(this + 0x20) + iVar1),0);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  cVar5 = (**(code **)(*piVar4 + 0x10))();
  if (cVar5 == '\0') {
    uVar3 = param_1 >> 3 & 0x1ffffffc;
    uVar2 = 1 << (param_1 & 0x1f);
    if ((*(uint *)(*(int *)(this + 0x2c) + uVar3) & uVar2) == 0) {
      if (*(char *)(*(int *)(*(int *)(this + 0x20) + iVar1) + 0xc) != '\0') {
        return 1;
      }
      if ((*(uint *)(*(int *)(this + 0x38) + uVar3) & uVar2) == 0) {
        return 1;
      }
    }
  }
  return 0;
}


