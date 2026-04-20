// Original: clear
// Cleaned: clear
// Address: 0x08121650


/* std::_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >::clear() */

void __thiscall
std::
_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
::clear(_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
        *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)this;
  piVar3 = (int *)*piVar2;
  if ((int *)*piVar2 != piVar2) {
    do {
      piVar1 = (int *)*piVar3;
      __default_alloc_template<true,0>::deallocate(piVar3,0xc);
      piVar2 = *(int **)this;
      piVar3 = piVar1;
    } while (piVar1 != piVar2);
  }
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)this + 4) = *(int *)this;
  return;
}

