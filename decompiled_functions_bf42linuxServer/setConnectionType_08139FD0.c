// Original: setConnectionType
// Cleaned: setConnectionType
// Address: 0x08139FD0


/* dice::bf::GameServer::setConnectionType(int, dice::bf::ConnectionType) */

undefined1 __thiscall
dice::bf::GameServer::setConnectionType(GameServer *this,undefined4 param_1,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  ClientConnection *pCVar4;
  undefined8 uVar5;
  
  uVar5 = getClient((int)this);
  pCVar4 = (ClientConnection *)uVar5;
  uVar3 = 0;
  if ((param_3 != 6) && (uVar3 = 0, pCVar4 != (ClientConnection *)0x0)) {
    iVar2 = *(int *)(this + 0x4c8);
    if (iVar2 < param_3) {
      uVar3 = setConnectionType(this,param_1,iVar2,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      iVar1 = param_3 * 0x18;
      ClientConnection::setConnectionType(pCVar4,param_3,iVar2,iVar2);
      changeUpdateFrequency(this,pCVar4,*(int *)(g_connectionTypes + iVar1 + 4));
      *(undefined4 *)(pCVar4 + 0x10) = *(undefined4 *)(g_connectionTypes + iVar1 + 0xc);
      *(undefined4 *)(pCVar4 + 0xc) = *(undefined4 *)(g_connectionTypes + iVar1 + 4);
      chokeBandwidth(this);
      uVar3 = 1;
    }
  }
  return uVar3;
}

