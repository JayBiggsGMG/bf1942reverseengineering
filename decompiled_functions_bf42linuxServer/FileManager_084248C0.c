// Original: ~FileManager
// Cleaned: FileManager
// Address: 0x084248C0


/* dice::ref2::io::FileManager::~FileManager() */

void __thiscall dice::ref2::io::FileManager::~FileManager(FileManager *this)

{
  int *piVar1;
  string *psVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  string *this_00;
  int iVar6;
  
  *(undefined ***)this = &PTR_addRef_086f92e8;
  puVar5 = *(undefined4 **)(this + 0x18);
  if (puVar5 != *(undefined4 **)(this + 0x1c)) {
    do {
      (**(code **)(*(int *)*puVar5 + 4))((int *)*puVar5);
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x1c));
  }
  psVar2 = *(string **)(this + 0x3c);
  for (this_00 = *(string **)(this + 0x38); this_00 != psVar2; this_00 = this_00 + 4) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x38),*(int *)(this + 0x40) - (int)*(string **)(this + 0x38) >> 2);
  iVar6 = *(int *)(this + 0x34);
  LOCK();
  piVar1 = (int *)(iVar6 + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    iVar4 = std::string::_Rep::_M_destroy((allocator *)(iVar6 + -0xc));
  }
  if (*(int *)(this + 0x2c) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x28) + 4));
    *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
    *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
    iVar4 = *(int *)(this + 0x28);
    *(int *)(iVar4 + 0xc) = iVar4;
    *(undefined4 *)(this + 0x2c) = 0;
  }
  iVar6 = iVar4;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x28),1);
  std::
  _List_base<dice::ref2::io::FileManager::MergeDirectory,std::allocator<dice::ref2::io::FileManager::MergeDirectory>>
  ::clear((_List_base<dice::ref2::io::FileManager::MergeDirectory,std::allocator<dice::ref2::io::FileManager::MergeDirectory>>
           *)(this + 0x24));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x24),0x18);
  uVar3 = *(int *)(this + 0x20) - (int)*(IArchiveHandler ***)(this + 0x18) >> 2;
  std::__simple_alloc<dice::ref2::io::IArchiveHandler*,std::__default_alloc_template<true,0>>::
  deallocate(*(IArchiveHandler ***)(this + 0x18),uVar3);
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,uVar3,iVar4,iVar6);
  }
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 8));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 8),1);
  return;
}

