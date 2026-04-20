// Original: getChallengeIp
// Cleaned: getChallengeIp
// Address: 0x0843A900


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::io::NetServer::getChallengeIp(int) const */

undefined4 __thiscall dice::ref2::io::NetServer::getChallengeIp(NetServer *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  SWConnection *this_00;
  int *piVar3;
  int local_34;
  int local_30 [5];
  undefined1 local_1c;
  
  if (param_1 == -1) {
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    local_1c = 0x10;
    iVar2 = (**(code **)(**(int **)(this + 0x6c) + 0x24))
                      (*(undefined4 *)(this + 0x6c),this + 0x100,local_30 + 1,0);
    if (iVar2 == 0) {
      uVar1 = (**(code **)(**(int **)(this + 0x6c) + 0x1c))
                        (*(undefined4 *)(this + 0x6c),local_30 + 1,0,0);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    piVar3 = &local_34;
    local_34 = param_1;
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
    ::find(local_30);
    if (local_30[0] == *(int *)(this + 8)) {
      this_00 = (SWConnection *)0x0;
    }
    else {
      this_00 = *(SWConnection **)(local_30[0] + 0x14);
    }
    uVar1 = 0;
    if (this_00 != (SWConnection *)0x0) {
      iVar2 = **(int **)(this + 0x6c);
      uVar1 = SWConnection::getPeerAddress(this_00);
      uVar1 = (**(code **)(iVar2 + 0x1c))(*(undefined4 *)(this + 0x6c),uVar1,piVar3);
    }
  }
  return uVar1;
}

