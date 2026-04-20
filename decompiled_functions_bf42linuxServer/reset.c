// Original: reset
// Cleaned: reset
// Address: 0x0811FC40


/* dice::bf::DownloadManager::reset() */

void __thiscall dice::bf::DownloadManager::reset(DownloadManager *this)

{
  int *piVar1;
  int *piVar2;
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 0x3c);
  piVar2 = *(int **)(this + 0x3c);
  if (local_1c != piVar2) {
    do {
      piVar1 = (int *)local_1c[2];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        piVar2 = *(int **)(this + 0x3c);
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != piVar2);
  }
  std::
  _List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
  ::clear((_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
           *)(this + 0x3c));
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  return;
}

