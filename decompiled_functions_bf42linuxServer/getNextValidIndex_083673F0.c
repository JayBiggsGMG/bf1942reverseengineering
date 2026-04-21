// Original: getNextValidIndex
// Cleaned: getNextValidIndex
// Address: 0x083673F0


/* dice::ref2::MemoryPoolIndexable::getNextValidIndex(int, int, bool) */

int __thiscall
dice::ref2::MemoryPoolIndexable::getNextValidIndex
          (MemoryPoolIndexable *this,int param_1,int param_2,bool param_3)

{
  int iVar1;
  bool local_15d;
  
  local_15d = param_3;
  if (param_3) {
    iVar1 = *(int *)(this + 0x1c);
  }
  else {
    iVar1 = *(int *)(this + 0x1c);
    if (param_1 < iVar1) {
      local_15d = true;
    }
    if (local_15d == false) goto LAB_0836744f;
  }
  if (param_1 < iVar1) {
    do {
      if ((*(uint *)(*(int *)(this + 0x24) + (param_1 >> 5) * 4) & 1 << ((byte)param_1 & 0x1f)) != 0
         ) {
        return param_2 + param_1;
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar1);
  }
LAB_0836744f:
  if (*(int *)(this + 8) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = getNextValidIndex(*(MemoryPoolIndexable **)(this + 8),param_1 - *(int *)(this + 0x1c),
                              param_2 + iVar1,local_15d);
  }
  return iVar1;
}

