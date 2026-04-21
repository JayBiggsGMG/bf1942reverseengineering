// Original: clear
// Cleaned: clear
// Address: 0x082109C0


/* dice::ref2::OverTimeDistribution::clear() */

void __thiscall dice::ref2::OverTimeDistribution::clear(OverTimeDistribution *this)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 0x198) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  iVar2 = 0;
  uVar1 = *(undefined4 *)this;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 4) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x65);
  return;
}

