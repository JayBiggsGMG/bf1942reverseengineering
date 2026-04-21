/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::releaseFocus
 * Entry: 005f281c
 * Naming: semantic
 */


/* dice::meme::BfEditData::releaseFocus(dice::meme::System&) */

void __thiscall dice::meme::BfEditData::releaseFocus(BfEditData *this,System *param_1)

{
  if (this[0x18] == (BfEditData)0x0) {
    if (*(BfEditNode **)(this + 0x14) != (BfEditNode *)0x0) {
      BfEditNode::releaseFocus(*(BfEditNode **)(this + 0x14),param_1);
    }
  }
  else if (*(BfEditNodeInt **)(this + 0x14) != (BfEditNodeInt *)0x0) {
    BfEditNodeInt::releaseFocus(*(BfEditNodeInt **)(this + 0x14),param_1);
  }
  return;
}


