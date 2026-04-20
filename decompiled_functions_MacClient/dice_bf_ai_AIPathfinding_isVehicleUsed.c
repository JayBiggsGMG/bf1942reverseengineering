/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::isVehicleUsed
 * Entry: 00729a9c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::isVehicleUsed(int) const */

ulonglong __thiscall dice::bf::ai::AIPathfinding::isVehicleUsed(AIPathfinding *this,int param_1)

{
  ulonglong uVar1;
  
  if (param_1 == -1) {
    return 1;
  }
  uVar1 = (ulonglong)*(uint *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


