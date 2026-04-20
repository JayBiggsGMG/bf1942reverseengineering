// Original: newPositionsAndCosts
// Cleaned: newPositionsAndCosts
// Address: 0x085FBC70


/* dice::bf::ai::AStarLocalSearch::newPositionsAndCosts(dice::bf::ai::SearchNode const&,
   dice::bf::ai::SearchNode**, float*) const */

undefined4 __thiscall
dice::bf::ai::AStarLocalSearch::newPositionsAndCosts
          (AStarLocalSearch *this,SearchNode *param_1,SearchNode **param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  *(SearchNode ***)(this + 0xa4) = param_2;
  *(float **)(this + 0xa8) = param_3;
  *(SearchNode **)(this + 0xb0) = param_1;
  *(undefined4 *)(this + 0xac) = 0;
  if (*(int *)(this + 0x4c) < 0) {
LAB_085fbd63:
    uVar2 = 0;
  }
  else {
    if (*(int *)(this + 0x50) < 0) {
      iVar1 = *(int *)(this + 0x9c);
      if (iVar1 != 2) goto LAB_085fbd63;
    }
    else {
      iVar1 = *(int *)(this + 0x9c);
    }
    if (iVar1 == 1) {
      checkDirectionRestricted(this,0,1);
      checkDirectionRestricted(this,1,0);
      checkDirectionRestricted(this,0,-1);
      checkDirectionRestricted(this,-1,0);
    }
    else {
      if (iVar1 < 2) {
        bVar3 = iVar1 == 0;
      }
      else {
        bVar3 = iVar1 == 2;
      }
      if (bVar3) {
        checkDirection(this,0,1);
        checkDirection(this,1,0);
        checkDirection(this,0,-1);
        checkDirection(this,-1,0);
      }
    }
    uVar2 = *(undefined4 *)(this + 0xac);
  }
  return uVar2;
}

