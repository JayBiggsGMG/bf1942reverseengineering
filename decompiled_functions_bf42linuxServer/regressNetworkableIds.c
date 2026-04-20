// Original: regressNetworkableIds
// Cleaned: regressNetworkableIds
// Address: 0x08433E50


/* dice::ref2::io::NetworkManager::regressNetworkableIds() */

uint __thiscall dice::ref2::io::NetworkManager::regressNetworkableIds(NetworkManager *this)

{
  int iVar1;
  uint uVar2;
  int local_2c [7];
  
  uVar2 = 0xffffffff;
  local_2c[0] = *(int *)(*(int *)(this + 0x14) + 8);
  if (local_2c[0] != *(int *)(this + 0x14)) {
    do {
      if ((int)uVar2 < (int)(uint)*(ushort *)(local_2c[0] + 0x10)) {
        uVar2 = (uint)*(ushort *)(local_2c[0] + 0x10);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *(int *)(this + 0x14));
  }
  iVar1 = uVar2 + 1;
  if (iVar1 < 0x200) {
    iVar1 = 0x200;
  }
  *(short *)(this + 0x10) = (short)iVar1;
  return uVar2;
}

