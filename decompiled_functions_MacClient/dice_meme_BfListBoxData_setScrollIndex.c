/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::setScrollIndex
 * Entry: 005fa7a4
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::setScrollIndex(int) */

void __thiscall dice::meme::BfListBoxData::setScrollIndex(BfListBoxData *this,int param_1)

{
  if (*(int *)(this + 0xc) != 0) {
    *(int *)(this + 0x24) = param_1;
    BfNewListBoxNode::setState(*(BfNewListBoxNode **)(this + 0xc),8);
  }
  return;
}


