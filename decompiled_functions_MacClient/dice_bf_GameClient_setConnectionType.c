/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::setConnectionType
 * Entry: 00408ebc
 * Naming: semantic
 */


/* dice::bf::GameClient::setConnectionType(dice::bf::ConnectionType) */

void __thiscall dice::bf::GameClient::setConnectionType(GameClient *this,int param_2)

{
  int iVar1;
  undefined **local_40 [2];
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  uint uStack_2c;
  
  if (param_2 != 6) {
    *(int *)(this + 0x120) = param_2;
    if (*(int *)(this + 0x124) != 0) {
      iVar1 = *(int *)(this + 0x120) * 0x18;
      ClientConnection::setConnectionType();
      local_30 = 0x43300000;
      uStack_2c = *(uint *)(&g_connectionTypes + iVar1) ^ 0x80000000;
      (**(code **)(*(int *)this + 0x194))
                ((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0),this);
      setClientPacketSize(this,*(int *)(&DAT_00929828 + iVar1));
      *(undefined4 *)(ref2::io::networkManager + 0x44) = *(undefined4 *)(&DAT_00929830 + iVar1);
      *(undefined4 *)(ref2::io::networkManager + 0x48) = *(undefined4 *)(&DAT_00929834 + iVar1);
      local_38 = 0;
      local_40[0] = &PTR_getType_0092a780;
      local_34 = (undefined1)param_2;
      GameEventManager::addEvent
                (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_40);
    }
  }
  return;
}


