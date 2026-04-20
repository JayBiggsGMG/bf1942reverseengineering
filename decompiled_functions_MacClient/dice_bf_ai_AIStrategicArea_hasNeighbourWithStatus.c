/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::hasNeighbourWithStatus
 * Entry: 0061b160
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::hasNeighbourWithStatus(dice::bf::ai::StatusMap::Status, int) const
    */

undefined8 __thiscall
dice::bf::ai::AIStrategicArea::hasNeighbourWithStatus(AIStrategicArea *this,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 0x120);
  piVar1 = piVar2 + *(int *)(this + 0x124);
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    if (param_2 == *(int *)(param_3 * 4 + *piVar2 + 0x70)) break;
    piVar2 = piVar2 + 1;
  }
  return 1;
}


