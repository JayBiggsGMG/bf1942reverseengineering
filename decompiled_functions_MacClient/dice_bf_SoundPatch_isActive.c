/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::isActive
 * Entry: 003cc8f4
 * Naming: semantic
 */


/* dice::bf::SoundPatch::isActive(unsigned int) */

undefined8 __thiscall dice::bf::SoundPatch::isActive(SoundPatch *this,uint param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(*(int *)(this + 0x20) + param_1 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 1) {
    if (0.0 <= *(float *)(this + 0x6c)) {
      return 1;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    if (this[0x74] == (SoundPatch)0x0) {
      return 1;
    }
    cVar2 = hasTimeRelease(this,param_1);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}


