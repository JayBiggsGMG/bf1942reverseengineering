/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getVehicle
 * Entry: 0072bca8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getVehicle(int) */

longlong __thiscall dice::bf::ai::AIPathfinding::getVehicle(AIPathfinding *this,int param_1)

{
  return (ulonglong)*(uint *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14) + 4;
}


