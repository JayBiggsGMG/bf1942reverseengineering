// Original: removeMergeDirectory
// Cleaned: removeMergeDirectory
// Address: 0x08427230


/* dice::ref2::io::FileManager::removeMergeDirectory(std::string const&) */

undefined4 __thiscall
dice::ref2::io::FileManager::removeMergeDirectory(FileManager *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 0x24);
  if (local_1c != *(int **)(this + 0x24)) {
    do {
      cVar3 = equalsIgnoreCase((string *)(local_1c + 2),param_1);
      if (cVar3 != '\0') {
        iVar1 = *local_1c;
        piVar2 = (int *)local_1c[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        MergeDirectory::~MergeDirectory((MergeDirectory *)(local_1c + 2));
        std::__default_alloc_template<true,0>::deallocate(local_1c,0x18);
        return 1;
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0x24));
  }
  return 0;
}

