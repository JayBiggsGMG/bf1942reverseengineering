// Original: getAllUsedTemplates
// Cleaned: getAllUsedTemplates
// Address: 0x08237DB0


/* dice::ref2::world::NetworkableInfoManager::getAllUsedTemplates() const */

undefined4 * __thiscall
dice::ref2::world::NetworkableInfoManager::getAllUsedTemplates(NetworkableInfoManager *this)

{
  void *pvVar1;
  uint uVar2;
  int local_34;
  int local_30 [8];
  
  if (getAllUsedTemplates()::mUsedTemplates == '\0') {
    getAllUsedTemplates()::mUsedTemplates = (void *)0x0;
    DAT_0873472c = (void *)0x0;
    DAT_08734730 = (int *)0x0;
    getAllUsedTemplates()::mUsedTemplates = '\x01';
    atexit(::__tcf_1);
  }
  pvVar1 = getAllUsedTemplates()::mUsedTemplates;
  uVar2 = (int)DAT_0873472c - (int)getAllUsedTemplates()::mUsedTemplates;
  memmove(getAllUsedTemplates()::mUsedTemplates,DAT_0873472c,0);
  DAT_0873472c = (int *)((int)DAT_0873472c - (uVar2 & 0xfffffffc));
  local_34 = *(int *)(*(int *)(this + 8) + 8);
  if (local_34 != *(int *)(this + 8)) {
    do {
      local_30[0] = *(int *)(local_34 + 0x14);
      if (*(char *)(local_30[0] + 4) != '\0') {
        if (DAT_0873472c == DAT_08734730) {
          std::
          vector<dice::ref2::io::INetworkableInfo*,std::allocator<dice::ref2::io::INetworkableInfo*>>
          ::_M_insert_aux((vector<dice::ref2::io::INetworkableInfo*,std::allocator<dice::ref2::io::INetworkableInfo*>>
                           *)&getAllUsedTemplates()::mUsedTemplates,DAT_0873472c,local_30,pvVar1);
        }
        else {
          if (DAT_0873472c != (int *)0x0) {
            *DAT_0873472c = local_30[0];
          }
          DAT_0873472c = DAT_0873472c + 1;
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_34);
    } while (local_34 != *(int *)(this + 8));
  }
  return &getAllUsedTemplates()::mUsedTemplates;
}

