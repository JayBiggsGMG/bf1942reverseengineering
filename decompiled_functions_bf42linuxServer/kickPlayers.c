// Original: kickPlayers
// Cleaned: kickPlayers
// Address: 0x0814FB90


/* dice::bf::GameServer::kickPlayers() */

void __thiscall dice::bf::GameServer::kickPlayers(GameServer *this)

{
  int iVar1;
  char cVar2;
  ClientConnection *this_00;
  char *pcVar3;
  BFPlayer *pBVar4;
  int *piVar5;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 unaff_EBX;
  uint uVar7;
  int local_5c [4];
  undefined1 *local_4c [4];
  int *local_3c [4];
  int *local_2c;
  
  local_2c = (int *)**(int **)(this + 0x4dc);
  local_3c[0] = *(int **)(this + 0x4dc);
  if (local_2c != local_3c[0]) {
    do {
      this_00 = (ClientConnection *)getClient((int)this);
      if (this_00 != (ClientConnection *)0x0) {
        pcVar3 = (char *)gcd_getkeyhash(0x21d,local_2c[2],unaff_EBX,unaff_EBX);
        std::string::string((string *)local_3c,pcVar3,(allocator *)local_4c);
        cVar2 = (**(code **)(*(int *)this + 0x380))(this,(string *)local_3c);
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_4c[0] = &DAT_0871273c;
        pBVar4 = (BFPlayer *)ClientConnection::getPlayer(this_00);
        if (pBVar4 != (BFPlayer *)0x0) {
          piVar5 = (int *)(**(code **)(*(int *)pBVar4 + 0x1c))(pBVar4);
          *(undefined1 *)(*piVar5 + *(int *)(*piVar5 + -0xc)) = std::string::_Rep::_S_terminal;
          ref2::formatString((ref2 *)local_5c,"Player %s was kicked from the server.\n",*piVar5);
          (**(code **)(*(int *)this + 0x464))(this,0xffffffff,local_5c,0,1);
          LOCK();
          piVar5 = (int *)(local_5c[0] + -4);
          iVar1 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          iVar6 = local_5c[0];
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
            iVar6 = extraout_EDX_00;
          }
          if (pBVar4[0x79] != (BFPlayer)0x0) {
            killPlayer(this,pBVar4,false);
            iVar6 = extraout_EDX;
          }
          std::string::assign((string *)local_4c);
          (**(code **)(*(int *)this + 0x70))(this,pBVar4,0,iVar6);
          destroyObject(this,(uint)*(ushort *)(*(int *)(*(int *)(pBVar4 + 0x74) + 0x68) + 4));
          (**(code **)(*(int *)this + 0x470))(this,pBVar4);
        }
        if (cVar2 == '\0') {
          uVar7 = 0x15;
        }
        else {
          uVar7 = 0x16;
        }
        unaff_EBX = 0xffffffff;
        closeClientConnection(this,*(int *)(this_00 + 0x94),uVar7,(string *)local_4c);
        LOCK();
        piVar5 = (int *)(local_4c[0] + -4);
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        LOCK();
        piVar5 = local_3c[0] + -1;
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -3));
        }
      }
      local_2c = (int *)*local_2c;
      local_3c[0] = *(int **)(this + 0x4dc);
    } while (local_2c != local_3c[0]);
  }
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x4dc));
  return;
}

