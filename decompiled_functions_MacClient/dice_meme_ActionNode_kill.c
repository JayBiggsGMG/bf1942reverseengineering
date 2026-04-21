/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionNode::kill
 * Entry: 008b7104
 * Naming: semantic
 */


/* dice::meme::ActionNode::kill() */

void __thiscall dice::meme::ActionNode::kill(ActionNode *this)

{
  if (this != (ActionNode *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


