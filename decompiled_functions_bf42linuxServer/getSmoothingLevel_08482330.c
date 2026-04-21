// Original: getSmoothingLevel
// Cleaned: getSmoothingLevel
// Address: 0x08482330


/* dice::bf::ai::AIPathfinding::getSmoothingLevel(unsigned int) const */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::getSmoothingLevel(AIPathfinding *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 8);
}

