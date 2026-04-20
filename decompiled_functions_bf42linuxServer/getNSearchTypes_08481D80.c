// Original: getNSearchTypes
// Cleaned: getNSearchTypes
// Address: 0x08481D80


/* dice::bf::ai::AIPathfinding::getNSearchTypes() */

int __thiscall dice::bf::ai::AIPathfinding::getNSearchTypes(AIPathfinding *this)

{
  return *(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2;
}

