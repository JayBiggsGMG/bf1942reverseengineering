/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::listen
 * Entry: 002744d0
 * Naming: semantic
 */


/* dice::network::UDPSocket::listen(std::string, __bool8) */

undefined8 __thiscall
dice::network::UDPSocket::listen(UDPSocket *this,string *param_2,undefined1 param_3)

{
  int iVar2;
  undefined8 uVar1;
  char cVar3;
  undefined4 local_30 [2];
  sockaddr asStack_28 [2];
  
  *(undefined4 *)(this + 4) = 0;
  stringToAddress(this,param_2,(sockaddr_in *)asStack_28);
  iVar2 = _socket(2,2,0x11);
  *(int *)(this + 4) = iVar2;
  if (iVar2 == -1) {
    uVar1 = 0;
  }
  else {
    if (asStack_28[0].sa_data._0_2_ != 0) {
      local_30[0] = 1;
      iVar2 = _setsockopt(*(int *)(this + 4),0xffff,4,local_30,4);
      if (iVar2 == -1) {
        _closesocket(*(undefined4 *)(this + 4));
        return 0;
      }
    }
    iVar2 = _bind(*(int *)(this + 4),asStack_28,0x10);
    if (iVar2 == 0) {
      cVar3 = (**(code **)(*(int *)this + 0x3c))(this,param_3);
      if (cVar3 == '\0') {
        _closesocket(*(undefined4 *)(this + 4));
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      _closesocket(*(undefined4 *)(this + 4));
      uVar1 = 0;
    }
  }
  return uVar1;
}


