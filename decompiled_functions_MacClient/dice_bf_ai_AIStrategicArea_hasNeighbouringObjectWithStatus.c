/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::hasNeighbouringObjectWithStatus
 * Entry: 0061b280
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::hasNeighbouringObjectWithStatus(dice::bf::ai::StatusMap::Status,
   int) const */

undefined8 __thiscall
dice::bf::ai::AIStrategicArea::hasNeighbouringObjectWithStatus
          (AIStrategicArea *this,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 300);
  piVar1 = piVar2 + *(int *)(this + 0x130);
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    if (param_2 == *(int *)(param_3 * 4 + *piVar2 + 0x70)) break;
    piVar2 = piVar2 + 1;
  }
  return 1;
}


