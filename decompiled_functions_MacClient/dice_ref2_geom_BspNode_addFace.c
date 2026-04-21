/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BspNode::addFace
 * Entry: 002ff45c
 * Naming: semantic
 */


/* dice::ref2::geom::BspNode::addFace(dice::ref2::geom::BspNode::Face*) */

void __thiscall dice::ref2::geom::BspNode::addFace(BspNode *this,Face *param_1)

{
  *(Face **)(*(int *)(this + 4) + *(int *)this * 4) = param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


