/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::QuadNode::~QuadNode
 * Entry: 001cd124
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::QuadNode::~QuadNode() */

void __thiscall dice::ref2::tool::BaseTracer::QuadNode::~QuadNode(QuadNode *this)

{
  if (*(int *)(this + 0x94) != 0) {
    ___cxa_vec_delete(*(int *)(this + 0x94),0xa4,4,~QuadNode);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x98));
  return;
}


