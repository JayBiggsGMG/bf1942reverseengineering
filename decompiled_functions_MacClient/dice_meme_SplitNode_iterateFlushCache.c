/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitNode::iterateFlushCache
 * Entry: 0051e8ac
 * Naming: semantic
 */


/* dice::meme::SplitNode::iterateFlushCache() */

void __thiscall dice::meme::SplitNode::iterateFlushCache(SplitNode *this)

{
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 0x60))();
  }
  Node::iterateFlushCache((Node *)this);
  return;
}


