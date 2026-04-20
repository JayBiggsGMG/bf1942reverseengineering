// Original: getBrush
// Cleaned: getBrush
// Address: 0x084859E0


/* dice::bf::ai::AIPathfinding::getBrush(unsigned int) const */

longdouble __thiscall dice::bf::ai::AIPathfinding::getBrush(AIPathfinding *this,uint param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)0;
  if (param_1 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    lVar1 = (longdouble)**(float **)(*(int *)(this + 8) + param_1 * 4);
  }
  return lVar1;
}

