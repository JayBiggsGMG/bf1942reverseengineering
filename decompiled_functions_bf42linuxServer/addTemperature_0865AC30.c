// Original: addTemperature
// Cleaned: addTemperature
// Address: 0x0865AC30


/* dice::bf::ai::TemperatureTree::addTemperature(dice::bf::ai::TemperatureTree const&) */

void __thiscall
dice::bf::ai::TemperatureTree::addTemperature(TemperatureTree *this,TemperatureTree *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(float *)(this + iVar1 * 4) = *(float *)(param_1 + iVar1 * 4) + *(float *)(this + iVar1 * 4);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  return;
}

