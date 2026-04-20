// Original: confirmGhost
// Cleaned: confirmGhost
// Address: 0x0813E6E0


/* dice::bf::GameServer::confirmGhost(int, unsigned int) */

void __thiscall dice::bf::GameServer::confirmGhost(GameServer *this,int param_1,uint param_2)

{
  ClientConnection *pCVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  
  pCVar1 = (ClientConnection *)getClient((int)this);
  if (pCVar1 != (ClientConnection *)0x0) {
    piVar2 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                              (ref2::io::networkManager,param_2 & 0xffff,pCVar1,pCVar1);
    if (piVar2 != (int *)0x0) {
      pIVar3 = (IPlayerObject *)
               (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,piVar2,piVar2);
      updateGhostable(this,pCVar1,pIVar3,true);
    }
  }
  return;
}

