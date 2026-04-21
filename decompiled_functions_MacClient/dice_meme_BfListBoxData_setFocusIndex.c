/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::setFocusIndex
 * Entry: 005fa74c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::setFocusIndex(int) */

void __thiscall dice::meme::BfListBoxData::setFocusIndex(BfListBoxData *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  *(int *)(this + 8) = param_1;
  if ((*(BfNewListBoxNode **)(this + 0xc) != (BfNewListBoxNode *)0x0) && (param_1 != iVar1)) {
    BfNewListBoxNode::setState(*(BfNewListBoxNode **)(this + 0xc),7);
  }
  return;
}


