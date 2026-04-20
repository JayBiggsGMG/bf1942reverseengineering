/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getVehicleLocalMapName
 * Entry: 007297c8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getVehicleLocalMapName(int) const */

longlong __thiscall
dice::bf::ai::AIPathfinding::getVehicleLocalMapName(AIPathfinding *this,int param_1)

{
  return (ulonglong)*(uint *)(*(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14) + 0x38)
         + 8;
}


