/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::GridCell::~GridCell
 * Entry: 008de198
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::GridCell::~GridCell() */

void __thiscall dice::bf::ai::AIInformationGrid::GridCell::~GridCell(GridCell *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  GridCell *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  std::
  __list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
  ::erase(auStack_10,this,&local_c,local_8);
  return;
}


