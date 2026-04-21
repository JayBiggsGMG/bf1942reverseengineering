/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::newPositionsAndCosts
 * Entry: 0064c950
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::newPositionsAndCosts(dice::bf::ai::SearchNode const&,
   dice::bf::ai::SearchNode**, float*) const */

undefined4 __thiscall
dice::bf::ai::AStarLocalSearch::newPositionsAndCosts
          (AStarLocalSearch *this,SearchNode *param_1,SearchNode **param_2,float *param_3)

{
  int iVar1;
  
  *(SearchNode ***)(this + 0xa4) = param_2;
  *(float **)(this + 0xa8) = param_3;
  *(SearchNode **)(this + 0xb0) = param_1;
  *(undefined4 *)(this + 0xac) = 0;
  if ((*(int *)(this + 0x4c) < 0) || ((*(int *)(this + 0x50) < 0 && (*(int *)(this + 0x9c) != 2))))
  {
    return 0;
  }
  iVar1 = *(int *)(this + 0x9c);
  if (iVar1 == 1) {
    checkDirectionRestricted(this,0,1);
    checkDirectionRestricted(this,1,0);
    checkDirectionRestricted(this,0,-1);
    checkDirectionRestricted(this,-1,0);
  }
  else {
    if (iVar1 < 1) {
      if (iVar1 < 0) goto LAB_0064ca50;
    }
    else if (2 < iVar1) goto LAB_0064ca50;
    checkDirection(this,0,1);
    checkDirection(this,1,0);
    checkDirection(this,0,-1);
    checkDirection(this,-1,0);
  }
LAB_0064ca50:
  return *(undefined4 *)(this + 0xac);
}


