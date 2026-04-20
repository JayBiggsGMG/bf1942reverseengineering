/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::~BaseTracer
 * Entry: 001cb904
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::~BaseTracer() */

void __thiscall dice::ref2::tool::BaseTracer::~BaseTracer(BaseTracer *this)

{
  QuadNode *this_00;
  
  *(undefined **)this = &DAT_0090fc64;
  this_00 = *(QuadNode **)(this + 0x1c);
  if (this_00 != (QuadNode *)0x0) {
    QuadNode::~QuadNode(this_00);
    operator_delete(this_00);
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
  }
  std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>
                   *)(this + 0x2c));
  std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>
                   *)(this + 0x20));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10));
  std::
  __vec_deleter<dice::ref2::tool::BaseTracer::Object,std::allocator<dice::ref2::tool::BaseTracer::Object>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::tool::BaseTracer::Object,std::allocator<dice::ref2::tool::BaseTracer::Object>>
                    *)(this + 4));
  operator_delete(this);
  return;
}


