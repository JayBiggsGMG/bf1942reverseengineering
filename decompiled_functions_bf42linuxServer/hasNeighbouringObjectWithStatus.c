// Original: hasNeighbouringObjectWithStatus
// Cleaned: hasNeighbouringObjectWithStatus
// Address: 0x08645790


/* dice::bf::ai::AIStrategicArea::hasNeighbouringObjectWithStatus(dice::bf::ai::StatusMap::Status,
   int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::hasNeighbouringObjectWithStatus
          (AIStrategicArea *this,int param_2,int param_3)

{
  int *local_10;
  
  local_10 = *(int **)(this + 0x124);
  while( true ) {
    if (local_10 == *(int **)(this + 0x128)) {
      return 0;
    }
    if (*(int *)(*local_10 + 0x70 + param_3 * 4) == param_2) break;
    local_10 = local_10 + 1;
  }
  return 1;
}

