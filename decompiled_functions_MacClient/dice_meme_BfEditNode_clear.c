/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::clear
 * Entry: 005f0ff4
 * Naming: semantic
 */


/* dice::meme::BfEditNode::clear(dice::meme::System&) */

void __thiscall dice::meme::BfEditNode::clear(BfEditNode *this,System *param_1)

{
  Data::stringLength(*(Data **)(this + 0xc),param_1);
  (**(code **)(**(int **)(this + 0xc) + 0x44))(*(int **)(this + 0xc),param_1,"");
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


