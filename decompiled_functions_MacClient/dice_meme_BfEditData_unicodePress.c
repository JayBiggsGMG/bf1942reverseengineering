/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::unicodePress
 * Entry: 005f2734
 * Naming: semantic
 */


/* dice::meme::BfEditData::unicodePress(int) */

void __thiscall dice::meme::BfEditData::unicodePress(BfEditData *this,int param_1)

{
  if (*(BfEditNode **)(this + 0x14) != (BfEditNode *)0x0) {
    BfEditNode::setUnicode(*(BfEditNode **)(this + 0x14),param_1);
  }
  return;
}


