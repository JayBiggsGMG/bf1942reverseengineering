// Original: addSpecialCell
// Cleaned: addSpecialCell
// Address: 0x085FEF90


/* dice::bf::ai::CellMap::addSpecialCell(unsigned int) */

void __thiscall dice::bf::ai::CellMap::addSpecialCell(CellMap *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *local_10;
  
  local_10 = (uint *)(**(code **)(**(int **)(this + 0x48) + 0xc))
                               (*(undefined4 *)(this + 0x48),*(int *)(this + 4) << 2);
  iVar2 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      local_10[iVar2] = param_1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 4));
  }
  iVar2 = getSpecialCellId(this,local_10);
  if (iVar2 < 0) {
    puVar1 = *(undefined4 **)(this + 0x3c);
    if (puVar1 == *(undefined4 **)(this + 0x40)) {
      std::vector<unsigned_int*,std::allocator<unsigned_int*>>::_M_insert_aux
                ((vector<unsigned_int*,std::allocator<unsigned_int*>> *)(this + 0x38),
                 *(undefined4 *)(this + 0x3c),&local_10,iVar2);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_10;
        iVar2 = *(int *)(this + 0x3c);
      }
      *(int *)(this + 0x3c) = iVar2 + 4;
    }
  }
  else {
    (**(code **)(**(int **)(this + 0x48) + 0x10))
              (*(undefined4 *)(this + 0x48),local_10,param_1,param_1);
  }
  return;
}

