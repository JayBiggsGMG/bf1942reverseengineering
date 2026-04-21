// Original: getAverageCPUToSleepRatio
// Cleaned: getAverageCPUToSleepRatio
// Address: 0x080D7440


/* dice::bf::Setup::getAverageCPUToSleepRatio() const */

longdouble __thiscall dice::bf::Setup::getAverageCPUToSleepRatio(Setup *this)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  longdouble lVar4;
  
  lVar4 = (longdouble)0;
  pfVar1 = *(float **)(this + 0x434);
  pfVar2 = pfVar1;
  for (uVar3 = 0; uVar3 < (uint)(*(int *)(this + 0x438) - (int)pfVar1 >> 2); uVar3 = uVar3 + 1) {
    lVar4 = lVar4 + (longdouble)*pfVar2;
    pfVar2 = pfVar2 + 1;
  }
  return lVar4 / (longdouble)(uint)(*(int *)(this + 0x438) - (int)pfVar1 >> 2);
}

