// Original: isVehicleUsed
// Cleaned: isVehicleUsed
// Address: 0x084821C0


/* dice::bf::ai::AIPathfinding::isVehicleUsed(int) const */

bool __thiscall dice::bf::ai::AIPathfinding::isVehicleUsed(AIPathfinding *this,int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if (param_1 != -1) {
    bVar1 = *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc) != 0;
  }
  return bVar1;
}

