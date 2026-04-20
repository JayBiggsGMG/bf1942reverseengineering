/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::releaseFocus
 * Entry: 005f10e4
 * Naming: semantic
 */


/* dice::meme::BfEditNode::releaseFocus(dice::meme::System&) */

void __thiscall dice::meme::BfEditNode::releaseFocus(BfEditNode *this,System *param_1)

{
  if (this[0x28] != (BfEditNode)0x0) {
    this[0x28] = (BfEditNode)0x0;
    System::decreaseLockCount(param_1);
  }
  return;
}


