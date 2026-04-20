/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTextNode::onFlushCache
 * Entry: 00606570
 * Naming: semantic
 */


/* dice::meme::BfTextNode::onFlushCache() */

void __thiscall dice::meme::BfTextNode::onFlushCache(BfTextNode *this)

{
  if (this[0x60] == (BfTextNode)0x0) {
    ref2::menu::QuadOutputCache::clean((QuadOutputCache *)(this + 0x18));
    this[0x60] = (BfTextNode)0x1;
  }
  return;
}


