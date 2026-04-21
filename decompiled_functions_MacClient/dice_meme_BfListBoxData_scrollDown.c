/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::scrollDown
 * Entry: 005fc924
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::scrollDown() */

undefined8 __thiscall dice::meme::BfListBoxData::scrollDown(BfListBoxData *this)

{
  undefined8 uVar1;
  
  if (*(BfNewListBoxNode **)(this + 0xc) == (BfNewListBoxNode *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = BfNewListBoxNode::setState(*(BfNewListBoxNode **)(this + 0xc),4);
  }
  return uVar1;
}


