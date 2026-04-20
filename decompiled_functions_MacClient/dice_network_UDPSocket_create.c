/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::create
 * Entry: 00274148
 * Naming: semantic
 */


/* dice::network::UDPSocket::create(__bool8) */

undefined8 __thiscall dice::network::UDPSocket::create(UDPSocket *this,undefined1 param_2)

{
  int iVar2;
  undefined *puVar3;
  undefined8 uVar1;
  char cVar4;
  sockaddr sStack_d0;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  _memset(&sStack_d0,0,0x10);
  sStack_d0.sa_data[2] = '\0';
  sStack_d0.sa_data[3] = '\0';
  sStack_d0.sa_data[4] = '\0';
  sStack_d0.sa_data[5] = '\0';
  sStack_d0.sa_family = '\x02';
  sStack_d0.sa_data[0] = '\0';
  sStack_d0.sa_data[1] = '\0';
  _memcpy(this + 0x1a,&sStack_d0,0x10);
  iVar2 = _socket(2,2,0x11);
  *(int *)(this + 4) = iVar2;
  if (iVar2 == -1) {
    puVar3 = (undefined *)_WSAGetLastError();
    if (puVar3 == &UNK_00002728) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"out of socket descs");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    uVar1 = 0;
  }
  else {
    iVar2 = _bind(*(int *)(this + 4),&sStack_d0,0x10);
    if (iVar2 == -1) {
      _closesocket(*(undefined4 *)(this + 4));
      uVar1 = 0;
    }
    else {
      cVar4 = (**(code **)(*(int *)this + 0x3c))(this,param_2);
      if (cVar4 == '\0') {
        _closesocket(*(undefined4 *)(this + 4));
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


