/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarStrategicSearch::newPositionsAndCosts
 * Entry: 0064ce88
 * Naming: semantic
 */


/* dice::bf::ai::AStarStrategicSearch::newPositionsAndCosts(dice::bf::ai::SearchNode const&,
   dice::bf::ai::SearchNode**, float*) const */

longlong __thiscall
dice::bf::ai::AStarStrategicSearch::newPositionsAndCosts
          (AStarStrategicSearch *this,SearchNode *param_1,SearchNode **param_2,float *param_3)

{
  float fVar1;
  uint uVar2;
  SearchNode *pSVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  double dVar7;
  
  uVar2 = *(uint *)(this + 8);
  dVar7 = 4503601774854144.0;
  lVar6 = 0;
  iVar5 = 0;
  do {
    uVar4 = newPositionAndCost(this,(MapPos *)param_1,iVar5,(MapPos *)*param_2,
                               (int *)((MapPos *)*param_2 + 0x10));
    fVar1 = (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - dVar7);
    *param_3 = fVar1;
    if ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - dVar7) != fVar1) {
      pSVar3 = *param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      lVar6 = lVar6 + 1;
      *(undefined4 *)(pSVar3 + 0xc) = *(undefined4 *)(pSVar3 + 4);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  return lVar6;
}


