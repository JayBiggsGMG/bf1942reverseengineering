// Original: setStatsGatheringEnabled
// Cleaned: setStatsGatheringEnabled
// Address: 0x0843CE70


/* dice::ref2::io::NetServer::setStatsGatheringEnabled(int, bool) */

void __thiscall
dice::ref2::io::NetServer::setStatsGatheringEnabled(NetServer *this,int param_1,bool param_2)

{
  int iVar1;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_c);
  if (local_c == *(int *)(this + 8)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(local_c + 0x14);
  }
  if (iVar1 != 0) {
    *(bool *)(iVar1 + 0x30) = param_2;
  }
  return;
}

