/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::buttonPress
 * Entry: 005f2708
 * Naming: semantic
 */


/* dice::meme::BfEditData::buttonPress(int) */

void __thiscall dice::meme::BfEditData::buttonPress(BfEditData *this,int param_1)

{
  if (*(BfEditNode **)(this + 0x14) != (BfEditNode *)0x0) {
    BfEditNode::setButton(*(BfEditNode **)(this + 0x14),param_1);
  }
  return;
}


