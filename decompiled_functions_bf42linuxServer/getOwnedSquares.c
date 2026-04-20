// Original: getOwnedSquares
// Cleaned: getOwnedSquares
// Address: 0x08654E10


/* dice::bf::ai::StatusMap::getOwnedSquares(std::vector<int, std::allocator<int> >&) const */

void __thiscall dice::bf::ai::StatusMap::getOwnedSquares(StatusMap *this,vector *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_18;
  int local_14;
  
  local_18 = 0;
  iVar3 = *(int *)(this + 4);
  if (0 < iVar3) {
    iVar2 = *(int *)this;
    do {
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          local_14 = iVar4 + iVar2 * local_18;
          if (*(int *)(*(int *)(this + 8) + local_14 * 4) == 0) {
            piVar1 = *(int **)(param_1 + 4);
            if (piVar1 == *(int **)(param_1 + 8)) {
              std::vector<int,std::allocator<int>>::_M_insert_aux
                        ((vector<int,std::allocator<int>> *)param_1,piVar1,&local_14,0);
            }
            else {
              if (piVar1 != (int *)0x0) {
                *piVar1 = local_14;
              }
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
            }
            iVar2 = *(int *)this;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
        iVar3 = *(int *)(this + 4);
      }
      local_18 = local_18 + 1;
    } while (local_18 < iVar3);
  }
  return;
}

