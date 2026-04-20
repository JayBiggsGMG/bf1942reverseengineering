/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::scrollUp
 * Entry: 005fc8ec
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::scrollUp() */

undefined8 __thiscall dice::meme::BfListBoxData::scrollUp(BfListBoxData *this)

{
  undefined8 uVar1;
  
  if (*(BfNewListBoxNode **)(this + 0xc) == (BfNewListBoxNode *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = BfNewListBoxNode::setState(*(BfNewListBoxNode **)(this + 0xc),3);
  }
  return uVar1;
}


