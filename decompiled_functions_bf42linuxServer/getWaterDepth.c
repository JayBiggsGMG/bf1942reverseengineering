// Original: getWaterDepth
// Cleaned: getWaterDepth
// Address: 0x084858F0


/* dice::bf::ai::AIPathfinding::getWaterDepth(unsigned int) const */

longdouble __thiscall dice::bf::ai::AIPathfinding::getWaterDepth(AIPathfinding *this,uint param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)0;
  if (param_1 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    lVar1 = (longdouble)*(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x13c);
  }
  return lVar1;
}

