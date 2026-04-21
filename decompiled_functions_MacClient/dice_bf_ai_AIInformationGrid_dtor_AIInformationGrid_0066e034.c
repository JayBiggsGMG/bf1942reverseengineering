/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::~AIInformationGrid
 * Entry: 0066e034
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::~AIInformationGrid() */

void __thiscall dice::bf::ai::AIInformationGrid::~AIInformationGrid(AIInformationGrid *this)

{
  *(undefined ***)this = &PTR_addInfo_009434c0;
  ___cxa_vec_delete(*(undefined4 *)(this + 0x24),0xc,4,GridCell::~GridCell);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x34));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x28));
  operator_delete(this);
  return;
}


