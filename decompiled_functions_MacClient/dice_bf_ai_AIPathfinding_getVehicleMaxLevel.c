/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getVehicleMaxLevel
 * Entry: 0072d5e8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getVehicleMaxLevel(int) const */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::getVehicleMaxLevel(AIPathfinding *this,int param_1)

{
  return *(undefined4 *)
          (&DAT_0000c4ac + *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14));
}


