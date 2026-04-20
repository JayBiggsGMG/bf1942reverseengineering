// Original: getConnectionIp
// Cleaned: getConnectionIp
// Address: 0x0843A830


/* dice::ref2::io::NetServer::getConnectionIp(int, std::string&) */

undefined1 __thiscall
dice::ref2::io::NetServer::getConnectionIp(NetServer *this,int param_1,string *param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  SWConnection *this_00;
  undefined4 uVar4;
  int local_10;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_10);
  if (local_10 == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_10 + 0x14);
  }
  uVar2 = 0;
  if (this_00 != (SWConnection *)0x0) {
    uVar4 = 0;
    iVar1 = **(int **)(this + 0x6c);
    uVar3 = SWConnection::getPeerAddress(this_00);
    uVar2 = (**(code **)(iVar1 + 0x28))(*(undefined4 *)(this + 0x6c),uVar3,param_2,uVar4);
  }
  return uVar2;
}

