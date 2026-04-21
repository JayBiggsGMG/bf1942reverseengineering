/*
 * Program: Battlefield 1942
 * Function: dice::meme::StickyNode::kill
 * Entry: 008bb564
 * Naming: semantic
 */


/* dice::meme::StickyNode::kill() */

void __thiscall dice::meme::StickyNode::kill(StickyNode *this)

{
  if (this != (StickyNode *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


