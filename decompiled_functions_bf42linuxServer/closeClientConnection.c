// Original: closeClientConnection
// Cleaned: closeClientConnection
// Address: 0x081407E0


/* dice::bf::GameServer::closeClientConnection(int, unsigned int, std::string const&) */

void __thiscall
dice::bf::GameServer::closeClientConnection
          (GameServer *this,int param_1,uint param_2,string *param_3)

{
  ClientConnection *this_00;
  
  this_00 = (ClientConnection *)getClient((int)this);
  if (this_00 != (ClientConnection *)0x0) {
    std::
    _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
    ::erase((uchar *)(this + 0x100));
    ClientConnection::~ClientConnection(this_00);
    operator_delete(this_00);
    (**(code **)(**(int **)(this + 0x18c) + 0x68))
              (*(undefined4 *)(this + 0x18c),param_1,param_2,param_3);
    matchmaking::HostMatchmaking::disconnectUser(*(HostMatchmaking **)(Setup::m_lobby + 8),param_1);
  }
  return;
}

