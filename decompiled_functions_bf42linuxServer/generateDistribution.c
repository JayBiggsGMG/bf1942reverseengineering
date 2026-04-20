// Original: generateDistribution
// Cleaned: generateDistribution
// Address: 0x081EE8A0


/* dice::ref2::OverTimeDistribution::generateDistribution() */

void __thiscall dice::ref2::OverTimeDistribution::generateDistribution(OverTimeDistribution *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = iVar2;
joined_r0x081ee8b6:
  do {
    iVar2 = iVar2 + 1;
    if (iVar2 < 0x65) {
      if ((*(uint *)(this + (iVar2 >> 5) * 4 + 0x198) & 1 << ((byte)iVar2 & 0x1f)) == 0)
      goto joined_r0x081ee8b6;
    }
    if ((iVar2 == 0x65) && (iVar2 = 100, ((byte)this[0x1a4] & 0x10) == 0)) {
      *(undefined4 *)(this + 0x194) = *(undefined4 *)(this + iVar3 * 4 + 4);
    }
    if (iVar3 <= iVar2) {
      iVar1 = iVar3;
      do {
        *(float *)(this + iVar1 * 4 + 4) =
             ((float)(iVar1 - iVar3) * *(float *)(this + iVar2 * 4 + 4) +
             (float)(iVar2 - iVar1) * *(float *)(this + iVar3 * 4 + 4)) / (float)(iVar2 - iVar3);
        iVar1 = iVar1 + 1;
      } while (iVar1 <= iVar2);
    }
    iVar3 = iVar2;
    if (99 < iVar2) {
      return;
    }
  } while( true );
}

