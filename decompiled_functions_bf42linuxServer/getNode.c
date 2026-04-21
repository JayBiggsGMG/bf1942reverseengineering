// Original: getNode
// Cleaned: getNode
// Address: 0x085F7BF0


/* dice::bf::ai::AStar::getNode(dice::bf::ai::SearchNode*, bool*, bool*) */

SearchNode * __thiscall
dice::bf::ai::AStar::getNode(AStar *this,SearchNode *param_1,bool *param_2,bool *param_3)

{
  SearchNode *pSVar1;
  
  pSVar1 = (SearchNode *)isInHash(this,param_1,*(SearchNode ***)(this + 0x1c));
  if (pSVar1 == (SearchNode *)0x0) {
    pSVar1 = (SearchNode *)isInHash(this,param_1,*(SearchNode ***)(this + 0x24));
    if (pSVar1 != (SearchNode *)0x0) {
      *param_2 = false;
      *param_3 = true;
      return pSVar1;
    }
    *param_2 = false;
  }
  else {
    *param_2 = true;
    param_1 = pSVar1;
  }
  *param_3 = false;
  return param_1;
}

