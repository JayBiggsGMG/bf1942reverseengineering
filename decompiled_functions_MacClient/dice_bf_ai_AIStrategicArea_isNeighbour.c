/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::isNeighbour
 * Entry: 0061b088
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::isNeighbour(dice::bf::ai::AIStrategicObject*) const */

ulonglong __thiscall
dice::bf::ai::AIStrategicArea::isNeighbour(AIStrategicArea *this,AIStrategicObject *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(this + 0x120);
  piVar1 = piVar3 + *(int *)(this + 0x124);
  for (; (piVar3 != piVar1 && ((AIStrategicObject *)*piVar3 != param_1)); piVar3 = piVar3 + 1) {
  }
  iVar2 = *(int *)(this + 0x120) + *(int *)(this + 0x124) * 4;
  return ((ulonglong)(uint)((int)piVar3 - iVar2 | iVar2 - (int)piVar3) << 0x20) >> 0x3f;
}


