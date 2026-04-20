/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::releaseResources
 * Entry: 0060b4b8
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::releaseResources() */

void __thiscall dice::bf::ai::ToolDebugPathfinding::releaseResources(ToolDebugPathfinding *this)

{
  __vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this_00;
  __vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>
  *this_01;
  
  if (*(int **)(this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x80) + 4))();
  }
  this_00 = *(__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> **)
             (this + 0x88);
  if (this_00 != (__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)0x0) {
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
              ((__bitvec_deleter<std::allocator<__bool8>> *)(this_00 + 0x48));
    std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~__vec_deleter
              (this_00 + 0x3c);
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
              ((__bitvec_deleter<std::allocator<__bool8>> *)(this_00 + 0x30));
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
              ((__bitvec_deleter<std::allocator<__bool8>> *)(this_00 + 0x24));
    std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~__vec_deleter
              (this_00 + 0x18);
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
              ((__bitvec_deleter<std::allocator<__bool8>> *)(this_00 + 0xc));
    std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~__vec_deleter
              (this_00);
    operator_delete(this_00);
  }
  this_01 = *(__vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>
              **)(this + 0x84);
  if (this_01 !=
      (__vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>
       *)0x0) {
    std::
    __vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>
    ::~__vec_deleter(this_01);
    operator_delete(this_01);
  }
  return;
}


