/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::addSpecialCell
 * Entry: 0064d2a8
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::addSpecialCell(unsigned int) */

void __thiscall dice::bf::ai::CellMap::addSpecialCell(CellMap *this,uint param_1)

{
  int iVar1;
  int iVar2;
  uint local_20;
  uint *local_1c [7];
  
  local_1c[0] = (uint *)(**(code **)(**(int **)(this + 0x50) + 0xc))
                                  (*(int **)(this + 0x50),*(int *)(this + 4) << 2);
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(this + 4); iVar2 = iVar2 + 1) {
    *(uint *)((int)local_1c[0] + iVar1) = param_1;
    iVar1 = iVar1 + 4;
  }
  iVar1 = getSpecialCellId(this,local_1c[0]);
  if (iVar1 < 0) {
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x38,local_1c,local_20);
  }
  else {
    (**(code **)(**(int **)(this + 0x50) + 0x10))(*(int **)(this + 0x50),local_1c[0]);
  }
  return;
}


