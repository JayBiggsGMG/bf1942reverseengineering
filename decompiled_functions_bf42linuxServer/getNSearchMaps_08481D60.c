// Original: getNSearchMaps
// Cleaned: getNSearchMaps
// Address: 0x08481D60


/* dice::bf::ai::AIPathfinding::getNSearchMaps() */

int __thiscall dice::bf::ai::AIPathfinding::getNSearchMaps(AIPathfinding *this)

{
  return *(int *)(this + 0xc) - *(int *)(this + 8) >> 2;
}

