// Original: advanceLastConfirmedBlockIndex
// Cleaned: advanceLastConfirmedBlockIndex
// Address: 0x081224C0


/* dice::bf::DownloadManager::advanceLastConfirmedBlockIndex() */

undefined4 __thiscall
dice::bf::DownloadManager::advanceLastConfirmedBlockIndex(DownloadManager *this)

{
  uint uVar1;
  int *piVar2;
  _List_node *p_Var3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  _List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
  *this_00;
  int iVar7;
  
  iVar5 = *(int *)(this + 0xb4);
  uVar1 = iVar5 + 1;
  uVar6 = uVar1;
  if ((int)uVar1 < 0) {
    uVar6 = iVar5 + 0x20;
  }
  iVar7 = uVar1 - (uVar6 & 0xffffffe0);
  uVar4 = 0;
  if (iVar7 != *(int *)(this + 0xac) % 0x20) {
    this_00 = *(_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
                **)(this + iVar7 * 4 + 0xd0);
    if (this_00 ==
        (_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
         *)0x0) {
      uVar4 = 0;
    }
    else {
      if ((int *)**(int **)this_00 != *(int **)this_00) {
        do {
          piVar2 = *(int **)(**(int **)this_00 + 8);
          (**(code **)(*piVar2 + 0x10))(piVar2,this + 0xc,iVar5,iVar5);
          (**(code **)(*piVar2 + 8))(piVar2);
          p_Var3 = *(_List_node **)**(undefined4 **)(this + iVar7 * 4 + 0xd0);
          iVar5 = *(int *)p_Var3;
          piVar2 = *(int **)(p_Var3 + 4);
          *(int **)(iVar5 + 4) = piVar2;
          *piVar2 = iVar5;
          std::
          __simple_alloc<std::_List_node<dice::bf::DownloadManager::_DownloadManagerEvent*>,std::__default_alloc_template<true,0>>
          ::deallocate(p_Var3,1);
          this_00 = *(_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
                      **)(this + iVar7 * 4 + 0xd0);
          iVar5 = extraout_ECX;
        } while ((int *)**(int **)this_00 != *(int **)this_00);
      }
      if (this_00 !=
          (_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
           *)0x0) {
        std::
        _List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
        ::clear(this_00);
        std::__default_alloc_template<true,0>::deallocate(*(void **)this_00,0xc);
        operator_delete(this_00);
      }
      uVar4 = 1;
      *(int *)(this + 0xb4) = iVar7;
    }
  }
  return uVar4;
}

