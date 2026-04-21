/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarStrategicSearch::distanceEstimateToGoal
 * Entry: 0064cf5c
 * Naming: semantic
 */


/* dice::bf::ai::AStarStrategicSearch::distanceEstimateToGoal(dice::bf::ai::MapPos const&) const */

longlong __thiscall
dice::bf::ai::AStarStrategicSearch::distanceEstimateToGoal
          (AStarStrategicSearch *this,MapPos *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _abs(*(int *)(param_1 + 8) - *(int *)(this + 0x48));
  iVar2 = _abs(*(int *)param_1 - *(int *)(this + 0x40));
  return (longlong)iVar2 + (longlong)iVar1;
}


