/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::getBoneIndex
 * Entry: 003b84dc
 * Naming: semantic
 */


/* dice::anim::Skeleton::getBoneIndex(short) const */

short __thiscall dice::anim::Skeleton::getBoneIndex(Skeleton *this,short param_1)

{
  ulonglong uVar1;
  short *psVar2;
  short sVar3;
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  sVar3 = 0;
  psVar2 = *(short **)this;
  if (0 < (int)*(uint *)(this + 4)) {
    do {
      if (param_1 == *psVar2) {
        return sVar3;
      }
      psVar2 = psVar2 + 0x74;
      sVar3 = sVar3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return -1;
}


