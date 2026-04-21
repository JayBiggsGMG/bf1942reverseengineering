/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::iterateFlushCache
 * Entry: 0051b518
 * Naming: semantic
 */


/* dice::meme::Node::iterateFlushCache() */

void __thiscall dice::meme::Node::iterateFlushCache(Node *this)

{
  (**(code **)(*(int *)this + 200))();
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 0x60))();
  }
  return;
}


