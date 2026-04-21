/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::authentificationFailed
 * Entry: 003ec414
 * Naming: semantic
 */


/* dice::bf::GameServer::authentificationFailed(int, int, dice::ref2::io::PResult) */

void __thiscall
dice::bf::GameServer::authentificationFailed
          (GameServer *this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  int iVar2;
  string asStack_2c [44];
  ClientConnection *this_00;
  
  uVar1 = getClient((int)this);
  if (uVar1 != 0) {
    this_00 = (ClientConnection *)uVar1;
    iVar2 = ClientConnection::getPlayer(this_00);
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 0x89) != '\0') {
        killPlayer(this,iVar2,0);
      }
      (**(code **)(*(int *)this + 0x70))(this,iVar2,0);
      destroyObject(this,(uint)*(ushort *)(*(int *)(*(int *)(iVar2 + 0x84) + 0x68) + 4));
      (**(code **)(*(int *)this + 0x46c))(this,iVar2);
    }
    std::
    __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
    ::erase_one<unsigned_char>((uchar *)(this + 0x118));
    if ((uVar1 & 0xffffffff) != 0) {
      ClientConnection::~ClientConnection(this_00);
      operator_delete(this_00);
    }
    std::string::string(asStack_2c,"");
    (**(code **)(**(int **)(this + 0x1a4) + 0x68))
              (*(int **)(this + 0x1a4),param_3,param_4,asStack_2c);
    std::string::~string(asStack_2c);
    matchmaking::HostMatchmaking::disconnectUser
              (*(HostMatchmaking **)(*(int *)(bfMenu + 0x4d4) + 8),(int)param_3);
  }
  return;
}


