/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>::__list_deleter
 * Entry: 008de3e4
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,
   std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem> >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
::__list_deleter(__list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
                 *this)

{
  __list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
    **)p_Var1 = p_Var1;
  return;
}


