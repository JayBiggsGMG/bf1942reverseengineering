// Original: reset
// Cleaned: reset
// Address: 0x0865AB40


/* dice::bf::ai::TemperatureTree::reset() */

void __thiscall dice::bf::ai::TemperatureTree::reset(TemperatureTree *this)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(this + iVar1 * 4) = 0;
    *(undefined4 *)(this + iVar1 * 4 + 0x14) = 0x3f800000;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  return;
}

