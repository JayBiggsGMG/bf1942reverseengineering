/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::kickPlayers
 * Entry: 003ee208
 * Naming: semantic
 */


/* dice::bf::GameServer::kickPlayers() */

void __thiscall dice::bf::GameServer::kickPlayers(GameServer *this)

{
  GameServer *pGVar1;
  ClientConnection *this_00;
  char *pcVar2;
  char cVar5;
  int *piVar3;
  byte *pbVar4;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  GameServer *local_48;
  string asStack_44 [12];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  string asStack_2c [44];
  
  pGVar1 = *(GameServer **)(this + 0x53c);
  while( true ) {
    if (pGVar1 == this + 0x538) break;
    this_00 = (ClientConnection *)getClient((int)this);
    if (this_00 != (ClientConnection *)0x0) {
      pcVar2 = (char *)_gcd_getkeyhash(0x21d,*(undefined4 *)(pGVar1 + 8));
      std::string::string(asStack_44,pcVar2);
      cVar5 = (**(code **)(*(int *)this + 0x380))(this,asStack_44);
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      piVar3 = (int *)ClientConnection::getPlayer(this_00);
      if (piVar3 != (int *)0x0) {
        pbVar4 = (byte *)(**(code **)(*piVar3 + 0x1c))();
        if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
          pbVar4 = pbVar4 + 1;
        }
        else {
          pbVar4 = *(byte **)(pbVar4 + 8);
        }
        ref2::formatString((char *)asStack_2c,"Player %s was kicked from the server.\n",pbVar4);
        (**(code **)(*(int *)this + 0x460))(this,0xffffffffffffffff,asStack_2c,0,1);
        std::string::~string(asStack_2c);
        if (*(char *)((int)piVar3 + 0x89) != '\0') {
          killPlayer(this,piVar3,0);
        }
        std::string::assign((string *)&local_38,(string *)(piVar3 + 0x6f));
        (**(code **)(*(int *)this + 0x70))(this,piVar3,0);
        destroyObject(this,(uint)*(ushort *)(*(int *)(piVar3[0x21] + 0x68) + 4));
        (**(code **)(*(int *)this + 0x46c))(this,piVar3);
      }
      if (cVar5 == '\0') {
        closeClientConnection(this,*(int *)(this_00 + 0x84),0x15,(string *)&local_38);
      }
      else {
        closeClientConnection(this,*(int *)(this_00 + 0x84),0x16,(string *)&local_38);
      }
      std::string::~string((string *)&local_38);
      std::string::~string(asStack_44);
    }
    pGVar1 = *(GameServer **)(pGVar1 + 4);
  }
  local_48 = this + 0x538;
  local_4c = *(undefined4 *)(this + 0x53c);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_50,this + 0x534,&local_4c,&local_48);
  return;
}


