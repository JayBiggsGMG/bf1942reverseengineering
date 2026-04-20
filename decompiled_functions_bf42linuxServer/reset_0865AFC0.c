// Original: reset
// Cleaned: reset
// Address: 0x0865AFC0


/* dice::bf::ai::TemperatureTreeModifiers::reset() */

void __thiscall dice::bf::ai::TemperatureTreeModifiers::reset(TemperatureTreeModifiers *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = 0;
  do {
    *(undefined4 *)(this + iVar2 * 4) = 0x3f800000;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x29);
  uVar3 = 0;
  iVar2 = 0;
  do {
    iVar4 = 0;
    do {
      iVar1 = iVar4 + iVar2;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(this + iVar1 * 4 + 0xa4) = 0x3f800000;
    } while (iVar4 < 6);
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 6;
  } while (uVar3 < 0x38);
  return;
}

