// Original: getPing
// Cleaned: getPing
// Address: 0x0843F350


/* dice::ref2::io::NetServer::getPing(int, int*) const */

bool __thiscall dice::ref2::io::NetServer::getPing(NetServer *this,int param_1,int *param_2)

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
    *param_2 = *(int *)(iVar1 + 0x9c);
  }
  return iVar1 != 0;
}

