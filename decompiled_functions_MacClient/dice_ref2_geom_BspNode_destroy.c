/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BspNode::destroy
 * Entry: 002ff130
 * Naming: semantic
 */


/* dice::ref2::geom::BspNode::destroy() */

void __thiscall dice::ref2::geom::BspNode::destroy(BspNode *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if (*(BspNode **)(this + 0x20) != (BspNode *)0x0) {
    destroy(*(BspNode **)(this + 0x20));
    operator_delete(*(void **)(this + 0x20));
    *(undefined4 *)(this + 0x20) = 0;
  }
  if (*(BspNode **)(this + 0x24) != (BspNode *)0x0) {
    destroy(*(BspNode **)(this + 0x24));
    operator_delete(*(void **)(this + 0x24));
    *(undefined4 *)(this + 0x24) = 0;
  }
  return;
}


