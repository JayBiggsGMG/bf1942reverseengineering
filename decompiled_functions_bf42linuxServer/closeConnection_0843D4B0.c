// Original: _closeConnection
// Cleaned: closeConnection
// Address: 0x0843D4B0


/* dice::ref2::io::NetServer::_closeConnection(int, unsigned int, std::string const&) */

undefined4 __thiscall
dice::ref2::io::NetServer::_closeConnection
          (NetServer *this,int param_1,uint param_2,string *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  SWConnection *this_00;
  int *piVar5;
  int local_18;
  int local_14;
  
  local_18 = param_1;
  piVar5 = &local_18;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_14);
  if (local_14 == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_14 + 0x14);
  }
  uVar1 = 9;
  if (this_00 != (SWConnection *)0x0) {
    uVar2 = *(int *)(this + 0x1c) - *(int *)(this + 0x18) >> 2;
    if (uVar2 != 0) {
      for (uVar3 = 0; uVar3 < uVar2; uVar3 = uVar3 + 1) {
        if (*(int *)(uVar3 * 4 + *(int *)(this + 0x18)) == param_1) {
          return 9;
        }
      }
    }
    iVar4 = **(int **)(this + 0x6c);
    uVar1 = SWConnection::getPeerAddress(this_00);
    (**(code **)(iVar4 + 0x14))(*(undefined4 *)(this + 0x6c),uVar1,piVar5);
    if (this_00[0x38] != (SWConnection)0x0) {
      *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + 1;
    }
    if (*(int *)(this + 0xdc) < *(int *)(this + 0xe0)) {
      *(int *)(this + 0xe0) = *(int *)(this + 0xdc);
    }
    iVar4 = 2;
    do {
      sendDisconnect(this,param_2,param_3);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    piVar5 = *(int **)(this + 0x1c);
    if (piVar5 == *(int **)(this + 0x20)) {
      std::vector<int,std::allocator<int>>::_M_insert_aux
                ((vector<int,std::allocator<int>> *)(this + 0x18),*(undefined4 *)(this + 0x1c),
                 &param_1,(vector<int,std::allocator<int>> *)(this + 0x18));
    }
    else {
      iVar4 = 0;
      if (piVar5 != (int *)0x0) {
        *piVar5 = param_1;
        iVar4 = *(int *)(this + 0x1c);
      }
      *(int *)(this + 0x1c) = iVar4 + 4;
    }
    uVar1 = 0;
  }
  return uVar1;
}

