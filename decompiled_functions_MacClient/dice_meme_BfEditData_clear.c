/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::clear
 * Entry: 005f2760
 * Naming: semantic
 */


/* dice::meme::BfEditData::clear(dice::meme::System&) */

void __thiscall dice::meme::BfEditData::clear(BfEditData *this,System *param_1)

{
  if (*(BfEditNode **)(this + 0x14) != (BfEditNode *)0x0) {
    BfEditNode::clear(*(BfEditNode **)(this + 0x14),param_1);
  }
  return;
}


