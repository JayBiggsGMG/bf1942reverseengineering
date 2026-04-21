/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullNode::kill
 * Entry: 008b8130
 * Naming: semantic
 */


/* dice::meme::CullNode::kill() */

void __thiscall dice::meme::CullNode::kill(CullNode *this)

{
  if (this != (CullNode *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


