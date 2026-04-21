/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Bsp::allocateNewBspNode
 * Entry: 002ff010
 * Naming: semantic
 */


/* dice::ref2::geom::Bsp::allocateNewBspNode(std::vector<dice::ref2::geom::BspNode::Face*,
   std::allocator<dice::ref2::geom::BspNode::Face*> >&) */

BspNode * __thiscall dice::ref2::geom::Bsp::allocateNewBspNode(Bsp *this,vector *param_1)

{
  BspNode *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  this_00 = operator_new(0x28);
  if (this_00 != (BspNode *)0x0) {
    BspNode::BspNode(this_00);
  }
  uVar1 = allocateNewFaceList(this,*(int *)(param_1 + 4));
  *(undefined4 *)(this_00 + 4) = uVar1;
  for (puVar2 = *(undefined4 **)param_1;
      puVar2 != (undefined4 *)(*(int *)param_1 + *(int *)(param_1 + 4) * 4); puVar2 = puVar2 + 1) {
    BspNode::addFace(this_00,(Face *)*puVar2);
  }
  return this_00;
}


