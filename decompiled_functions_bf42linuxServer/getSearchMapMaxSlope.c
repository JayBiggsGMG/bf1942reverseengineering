// Original: getSearchMapMaxSlope
// Cleaned: getSearchMapMaxSlope
// Address: 0x08485870


/* dice::bf::ai::AIPathfinding::getSearchMapMaxSlope(unsigned int) const */

longdouble __thiscall
dice::bf::ai::AIPathfinding::getSearchMapMaxSlope(AIPathfinding *this,uint param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)0;
  if (param_1 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    lVar1 = (longdouble)*(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x140);
  }
  return lVar1;
}

