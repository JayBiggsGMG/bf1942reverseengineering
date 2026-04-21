// Original: sumVotes
// Cleaned: sumVotes
// Address: 0x08164F00


/* dice::bf::Vote::sumVotes() */

void __thiscall dice::bf::Vote::sumVotes(Vote *this)

{
  vector<int,std::allocator<int>> *pvVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 local_20 [4];
  int local_1c [4];
  
  local_40 = 0;
  pvVar1 = (vector<int,std::allocator<int>> *)(this + 0x20);
  if (*(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2 == 0) {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              (pvVar1,*(undefined4 *)(this + 0x24),0,&local_40);
  }
  else {
    std::vector<int,std::allocator<int>>::erase
              (local_20,pvVar1,*(int *)(this + 0x20),*(undefined4 *)(this + 0x24));
  }
  local_44 = 0;
  uVar2 = (*(int *)(this + 0xc) - *(int *)(this + 8)) + 1;
  uVar4 = *(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2;
  if (uVar2 < uVar4) {
    std::vector<int,std::allocator<int>>::erase
              (local_20,pvVar1,*(int *)(this + 0x20) + uVar2 * 4,*(undefined4 *)(this + 0x24));
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              (pvVar1,*(undefined4 *)(this + 0x24),uVar2 - uVar4,&local_44);
  }
  local_1c[0] = *(int *)(*(int *)(this + 0x14) + 8);
  local_3c = *(int *)(this + 0x14);
  if (local_1c[0] != local_3c) {
    do {
      piVar3 = (int *)(*(int *)(local_1c[0] + 0x14) * 4 + *(int *)(this + 0x20));
      *piVar3 = *piVar3 + 1;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
      local_3c = *(int *)(this + 0x14);
    } while (local_1c[0] != local_3c);
  }
  this[0x2c] = (Vote)0x1;
  return;
}

