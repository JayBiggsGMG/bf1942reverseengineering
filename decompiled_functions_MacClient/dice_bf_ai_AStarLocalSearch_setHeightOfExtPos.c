/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::setHeightOfExtPos
 * Entry: 0064bc88
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::setHeightOfExtPos(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos&,
   __bool8) */

void dice::bf::ai::AStarLocalSearch::setHeightOfExtPos(int param_1,int param_2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)MapPos::mInvScaleY;
  dVar1 = (double)(**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x34) + 0x44))();
  *(int *)(param_2 + 4) = (int)(dVar2 * dVar1);
  return;
}


