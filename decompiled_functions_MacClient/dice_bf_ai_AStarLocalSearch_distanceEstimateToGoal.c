/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::distanceEstimateToGoal
 * Entry: 0064c548
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::distanceEstimateToGoal(dice::bf::ai::MapPos const&) const */

int __thiscall
dice::bf::ai::AStarLocalSearch::distanceEstimateToGoal(AStarLocalSearch *this,MapPos *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar5 = (double)_fabs((double)(*(float *)(this + 0x2c) - *(float *)(param_1 + 4)));
  dVar6 = (double)_round((double)(float)dVar5);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(this + 0x30);
  uVar3 = _abs(iVar2 - iVar1);
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
  uVar3 = _abs(iVar1 - iVar2);
  dVar4 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
  if (dVar4 < dVar5) {
    dVar5 = dVar4;
  }
  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(this + 0x28);
  uVar3 = _abs(iVar2 - iVar1);
  dVar4 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
  uVar3 = _abs(iVar1 - iVar2);
  dVar7 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
  if (dVar7 < dVar4) {
    dVar4 = dVar7;
  }
  return (int)((float)((double)CONCAT44(0x43300000,(int)dVar6 ^ 0x80000000) - 4503601774854144.0) *
               3.0 + (float)((double)CONCAT44(0x43300000,(int)dVar4 ^ 0x80000000) -
                            4503601774854144.0) +
              (float)((double)CONCAT44(0x43300000,(int)dVar5 ^ 0x80000000) - 4503601774854144.0));
}


