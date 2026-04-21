// Original: getInfo
// Cleaned: getInfo
// Address: 0x082378E0


/* dice::ref2::world::NetworkableInfoManager::getInfo(int) const */

int dice::ref2::world::NetworkableInfoManager::getInfo(int param_1)

{
  int iVar1;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::INetworkableInfo*>,std::_Select1st<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>>
  ::find(&local_c);
  if (local_c == *(int *)(param_1 + 8)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(local_c + 0x14);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 4) = 1;
    }
  }
  return iVar1;
}

