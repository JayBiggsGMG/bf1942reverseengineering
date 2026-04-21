/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::releaseFocusMultiple
 * Entry: 005f2868
 * Naming: semantic
 */


/* dice::meme::BfEditData::releaseFocusMultiple(dice::meme::System&) */

void __thiscall dice::meme::BfEditData::releaseFocusMultiple(BfEditData *this,System *param_1)

{
  BfEditData *pBVar1;
  BfEditNodeInt *this_00;
  
  for (pBVar1 = *(BfEditData **)(this + 0x10); pBVar1 != this + 0xc;
      pBVar1 = *(BfEditData **)(pBVar1 + 4)) {
    this_00 = *(BfEditNodeInt **)(pBVar1 + 8);
    if (this[0x18] == (BfEditData)0x0) {
      if (this_00 != (BfEditNodeInt *)0x0) {
        BfEditNode::releaseFocus((BfEditNode *)this_00,param_1);
      }
    }
    else if (this_00 != (BfEditNodeInt *)0x0) {
      BfEditNodeInt::releaseFocus(this_00,param_1);
    }
  }
  return;
}


