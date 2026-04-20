/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getVehicleMinLevel
 * Entry: 0072d5cc
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getVehicleMinLevel(int) const */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::getVehicleMinLevel(AIPathfinding *this,int param_1)

{
  return *(undefined4 *)
          (&DAT_0000c4a8 + *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14));
}


