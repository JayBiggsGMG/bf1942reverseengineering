/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::closeClientConnection
 * Entry: 003ec368
 * Naming: semantic
 */


/* dice::bf::GameServer::closeClientConnection(int, unsigned int, std::string const&) */

void __thiscall
dice::bf::GameServer::closeClientConnection
          (GameServer *this,int param_1,uint param_2,string *param_3)

{
  ulonglong uVar1;
  
  uVar1 = getClient((int)this);
  if (uVar1 != 0) {
    std::
    __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
    ::erase_one<unsigned_char>((uchar *)(this + 0x118));
    if ((uVar1 & 0xffffffff) != 0) {
      ClientConnection::~ClientConnection((ClientConnection *)uVar1);
      operator_delete((ClientConnection *)uVar1);
    }
    (**(code **)(**(int **)(this + 0x1a4) + 0x68))(*(int **)(this + 0x1a4),param_1,param_2,param_3);
    matchmaking::HostMatchmaking::disconnectUser
              (*(HostMatchmaking **)(*(int *)(bfMenu + 0x4d4) + 8),param_1);
  }
  return;
}


