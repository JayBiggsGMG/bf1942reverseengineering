// Original: getStatsGatheringEnabled
// Cleaned: getStatsGatheringEnabled
// Address: 0x0843CEC0


/* dice::ref2::io::NetServer::getStatsGatheringEnabled(int) */

undefined1 dice::ref2::io::NetServer::getStatsGatheringEnabled(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_c);
  if (local_c == *(int *)(param_1 + 8)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(local_c + 0x14);
  }
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined1 *)(iVar2 + 0x30);
  }
  return uVar1;
}

