/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BinTree::splitTriangle
 * Entry: 002be354
 * Naming: semantic
 */


/* dice::ref2::geom::BinTree::splitTriangle() */

void __thiscall dice::ref2::geom::BinTree::splitTriangle(BinTree *this)

{
  BinTree *this_00;
  
  this_00 = *(BinTree **)this;
  if (this_00 == (BinTree *)0x0) {
    split2(this);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(undefined4 *)(*(int *)(this + 0xc) + 8) = 0;
  }
  else {
    if (*(BinTree **)this_00 != this) {
      splitTriangle(this_00);
    }
    split2(this);
    split2(*(BinTree **)this);
    *(undefined4 *)(*(int *)(this + 0xc) + 8) = *(undefined4 *)(*(int *)this + 0x10);
    *(undefined4 *)(*(int *)(*(int *)this + 0x10) + 4) = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = *(undefined4 *)(*(int *)this + 0xc);
    *(undefined4 *)(*(int *)(*(int *)this + 0xc) + 8) = *(undefined4 *)(this + 0x10);
  }
  return;
}


