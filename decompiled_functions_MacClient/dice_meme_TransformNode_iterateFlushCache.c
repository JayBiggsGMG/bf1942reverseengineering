/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransformNode::iterateFlushCache
 * Entry: 00520c58
 * Naming: semantic
 */


/* dice::meme::TransformNode::iterateFlushCache() */

void __thiscall dice::meme::TransformNode::iterateFlushCache(TransformNode *this)

{
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 0x60))();
  }
  Node::iterateFlushCache((Node *)this);
  return;
}


