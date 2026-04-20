// Original: authentificationFailed
// Cleaned: authentificationFailed
// Address: 0x08140870


/* dice::bf::GameServer::authentificationFailed(int, int, dice::ref2::io::PResult) */

void __thiscall
dice::bf::GameServer::authentificationFailed
          (GameServer *this,undefined4 param_1,int param_2,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  ClientConnection *this_00;
  BFPlayer *pBVar3;
  BFPlayer *pBVar4;
  int local_16c [4];
  allocator local_15c [332];
  
  this_00 = (ClientConnection *)getClient((int)this);
  if (this_00 != (ClientConnection *)0x0) {
    pBVar3 = (BFPlayer *)ClientConnection::getPlayer(this_00);
    if (pBVar3 != (BFPlayer *)0x0) {
      pBVar4 = pBVar3;
      if (pBVar3[0x79] != (BFPlayer)0x0) {
        pBVar4 = (BFPlayer *)killPlayer(this,pBVar3,false);
      }
      (**(code **)(*(int *)this + 0x70))(this,pBVar3,0,pBVar4);
      destroyObject(this,(uint)*(ushort *)(*(int *)(*(int *)(pBVar3 + 0x74) + 0x68) + 4));
      (**(code **)(*(int *)this + 0x470))(this,pBVar3);
    }
    std::
    _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
    ::erase((uchar *)(this + 0x100));
    if (this_00 != (ClientConnection *)0x0) {
      ClientConnection::~ClientConnection(this_00);
      operator_delete(this_00);
    }
    std::string::string((string *)local_16c,"",local_15c);
    (**(code **)(**(int **)(this + 0x18c) + 0x68))
              (*(undefined4 *)(this + 0x18c),param_2,param_4,(string *)local_16c);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    matchmaking::HostMatchmaking::disconnectUser(*(HostMatchmaking **)(Setup::m_lobby + 8),param_2);
  }
  return;
}

