/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::stackSize
 * Entry: 0051d66c
 * Naming: semantic
 */


/* dice::meme::StackPathNode::stackSize() */

void __thiscall dice::meme::StackPathNode::stackSize(StackPathNode *this)

{
  PathStack::count(*(PathStack **)(this + 0x40));
  return;
}


