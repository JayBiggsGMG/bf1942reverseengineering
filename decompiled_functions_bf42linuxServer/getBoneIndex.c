// Original: getBoneIndex
// Cleaned: getBoneIndex
// Address: 0x083488D0


/* dice::anim::Skeleton::getBoneIndex(short) const */

undefined8 __thiscall dice::anim::Skeleton::getBoneIndex(Skeleton *this,short param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short sVar5;
  
  iVar2 = 0;
  iVar1 = *(int *)(this + 4);
  if (0 < iVar1) {
    psVar3 = *(short **)this;
    sVar5 = 0;
    do {
      iVar4 = (int)sVar5;
      if (*psVar3 == param_1) goto LAB_0834890a;
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 0x74;
      sVar5 = sVar5 + 1;
    } while (iVar2 < iVar1);
  }
  iVar4 = -1;
LAB_0834890a:
  return CONCAT44(iVar1,iVar4);
}

