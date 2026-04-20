// Original: allocateNewBspNode
// Cleaned: allocateNewBspNode
// Address: 0x0838E140


/* dice::ref2::geom::Bsp::allocateNewBspNode(std::vector<dice::ref2::geom::BspNode::Face*,
   std::allocator<dice::ref2::geom::BspNode::Face*> >&) */

BspNode * __thiscall dice::ref2::geom::Bsp::allocateNewBspNode(Bsp *this,vector *param_1)

{
  BspNode *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  this_00 = operator_new(0x28);
  BspNode::BspNode(this_00);
  uVar1 = allocateNewFaceList(this,*(int *)(param_1 + 4) - *(int *)param_1 >> 2);
  *(undefined4 *)(this_00 + 4) = uVar1;
  puVar2 = *(undefined4 **)param_1;
  if (puVar2 != *(undefined4 **)(param_1 + 4)) {
    do {
      BspNode::addFace(this_00,(Face *)*puVar2);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(param_1 + 4));
  }
  return this_00;
}

