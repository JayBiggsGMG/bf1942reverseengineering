/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setConnectionType
 * Entry: 003e68b4
 * Naming: semantic
 */


/* dice::bf::GameServer::setConnectionType(int, dice::bf::ConnectionType) */

undefined8 __thiscall
dice::bf::GameServer::setConnectionType(GameServer *this,undefined8 param_2,int param_3)

{
  undefined4 uVar1;
  ClientConnection *pCVar3;
  undefined8 uVar2;
  
  pCVar3 = (ClientConnection *)getClient((int)this);
  if (param_3 == 6) {
    uVar2 = 0;
  }
  else if (pCVar3 == (ClientConnection *)0x0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x520) < param_3) {
    uVar2 = setConnectionType(this,param_2);
  }
  else {
    ClientConnection::setConnectionType(pCVar3,param_3);
    param_3 = param_3 * 0x18;
    changeUpdateFrequency(this,pCVar3,*(int *)(&DAT_00929824 + param_3));
    uVar1 = *(undefined4 *)(&DAT_00929824 + param_3);
    *(undefined4 *)(pCVar3 + 0x10) = *(undefined4 *)(&DAT_0092982c + param_3);
    *(undefined4 *)(pCVar3 + 0xc) = uVar1;
    chokeBandwidth(this);
    uVar2 = 1;
  }
  return uVar2;
}


