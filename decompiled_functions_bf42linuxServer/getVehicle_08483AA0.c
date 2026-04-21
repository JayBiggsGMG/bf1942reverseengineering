// Original: getVehicle
// Cleaned: getVehicle
// Address: 0x08483AA0


/* dice::bf::ai::AIPathfinding::getVehicle(int) */

int __thiscall dice::bf::ai::AIPathfinding::getVehicle(AIPathfinding *this,int param_1)

{
  return *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc) + 4;
}

