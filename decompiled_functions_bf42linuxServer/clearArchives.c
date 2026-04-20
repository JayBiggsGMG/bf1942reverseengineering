// Original: clearArchives
// Cleaned: clearArchives
// Address: 0x08426BB0


/* dice::ref2::io::FileManager::clearArchives() */

void __thiscall dice::ref2::io::FileManager::clearArchives(FileManager *this)

{
  undefined4 *puVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_2c [7];
  
  local_2c[0] = *(int *)(*(int *)(this + 8) + 8);
  if (local_2c[0] != *(int *)(this + 8)) {
    do {
      iVar3 = local_2c[0];
      puVar1 = (undefined4 *)(local_2c[0] + 0x14);
      uVar5 = 0;
      while( true ) {
        __dest = (void *)*puVar1;
        uVar4 = (int)*(void **)(iVar3 + 0x18) - (int)__dest >> 2;
        if (uVar4 <= uVar5) break;
        iVar2 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        operator_delete(*(void **)((int)__dest + iVar2));
      }
      memmove(__dest,*(void **)(iVar3 + 0x18),0);
      *(uint *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + uVar4 * -4;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *(int *)(this + 8));
  }
  if (*(_Rb_tree_node **)(this + 0xc) != (_Rb_tree_node *)0x0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0xc));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  return;
}

