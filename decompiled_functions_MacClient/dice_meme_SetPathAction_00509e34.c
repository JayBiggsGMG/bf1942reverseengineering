/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetPathAction::SetPathAction
 * Entry: 00509e34
 * Naming: semantic
 */


/* dice::meme::SetPathAction::SetPathAction(dice::meme::PathNode*, dice::meme::NameNode*) */

void __thiscall
dice::meme::SetPathAction::SetPathAction(SetPathAction *this,PathNode *param_1,NameNode *param_2)

{
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Object_00933460;
  *(undefined ***)this = &PTR__Action_0092e000;
  *(undefined ***)this = &PTR__SetPathAction_0092e690;
  *(PathNode **)(this + 4) = param_1;
  *(NameNode **)(this + 8) = param_2;
  *(float *)(this + 0xc) = 1.0;
  *(float *)(this + 0x10) = 1.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  this[0x1c] = (SetPathAction)0x0;
  return;
}


