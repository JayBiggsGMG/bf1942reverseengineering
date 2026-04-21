// Original: ~MergeDirectory
// Cleaned: MergeDirectory
// Address: 0x08427830


/* dice::ref2::io::FileManager::MergeDirectory::~MergeDirectory() */

void __thiscall dice::ref2::io::FileManager::MergeDirectory::~MergeDirectory(MergeDirectory *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  std::__simple_alloc<dice::ref2::io::IArchive*,std::__default_alloc_template<true,0>>::deallocate
            (*(IArchive ***)(this + 4),*(int *)(this + 0xc) - (int)*(IArchive ***)(this + 4) >> 2);
  iVar3 = *(int *)this;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

