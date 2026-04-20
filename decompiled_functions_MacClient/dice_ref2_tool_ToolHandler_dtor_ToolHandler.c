/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolHandler::~ToolHandler
 * Entry: 008c85f0
 * Naming: semantic
 */


/* dice::ref2::tool::ToolHandler::~ToolHandler() */

void __thiscall dice::ref2::tool::ToolHandler::~ToolHandler(ToolHandler *this)

{
  Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
            ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0xc));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


