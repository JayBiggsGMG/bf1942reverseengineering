/*
 * Program: Battlefield 1942
 * Function: dice::meme::TimeoutActionNode::kill
 * Entry: 008b7214
 * Naming: semantic
 */


/* dice::meme::TimeoutActionNode::kill() */

void __thiscall dice::meme::TimeoutActionNode::kill(TimeoutActionNode *this)

{
  if (this != (TimeoutActionNode *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


