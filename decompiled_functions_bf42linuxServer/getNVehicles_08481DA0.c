// Original: getNVehicles
// Cleaned: getNVehicles
// Address: 0x08481DA0


/* dice::bf::ai::AIPathfinding::getNVehicles() */

int __thiscall dice::bf::ai::AIPathfinding::getNVehicles(AIPathfinding *this)

{
  return *(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2;
}

