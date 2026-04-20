// Original: distanceEstimateToGoal
// Cleaned: distanceEstimateToGoal
// Address: 0x085FBA10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarLocalSearch::distanceEstimateToGoal(dice::bf::ai::MapPos const&) const */

int __thiscall
dice::bf::ai::AStarLocalSearch::distanceEstimateToGoal(AStarLocalSearch *this,MapPos *param_1)

{
  int iVar1;
  int iVar2;
  longdouble lVar3;
  longdouble lVar4;
  float fVar5;
  
  fVar5 = roundf(ABS(*(float *)(this + 0x2c) - *(float *)(param_1 + 4)));
  iVar2 = *(int *)param_1 - *(int *)(this + 0x28);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar1 = *(int *)(this + 0x28) - *(int *)param_1;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  lVar3 = (longdouble)iVar1;
  if ((longdouble)iVar2 < lVar3) {
    lVar3 = (longdouble)iVar2;
  }
  iVar2 = *(int *)(param_1 + 8) - *(int *)(this + 0x30);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar1 = *(int *)(this + 0x30) - *(int *)(param_1 + 8);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  lVar4 = (longdouble)iVar1;
  if ((longdouble)iVar2 < lVar4) {
    lVar4 = (longdouble)iVar2;
  }
  return (int)ROUND((float)(int)ROUND(lVar4) +
                    (float)(int)ROUND(fVar5) * _DAT_08674bc8 + (float)(int)ROUND(lVar3));
}

