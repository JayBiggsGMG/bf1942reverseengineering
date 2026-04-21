// Original: distanceEstimateToGoal
// Cleaned: distanceEstimateToGoal
// Address: 0x085FE360


/* dice::bf::ai::AStarStrategicSearch::distanceEstimateToGoal(dice::bf::ai::MapPos const&) const */

int __thiscall
dice::bf::ai::AStarStrategicSearch::distanceEstimateToGoal
          (AStarStrategicSearch *this,MapPos *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)param_1 - *(int *)(this + 0x40);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar1 = *(int *)(param_1 + 8) - *(int *)(this + 0x48);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  return iVar1 + iVar2;
}

