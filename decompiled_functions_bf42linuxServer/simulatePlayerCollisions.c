// Original: simulatePlayerCollisions
// Cleaned: simulatePlayerCollisions
// Address: 0x08163110


/* dice::bf::GameServer::simulatePlayerCollisions(dice::bf::BFPlayer*, float) */

void __thiscall
dice::bf::GameServer::simulatePlayerCollisions(GameServer *this,BFPlayer *param_1,float param_2)

{
  IPlayerObject *pIVar1;
  
  if ((param_1 != (BFPlayer *)0x0) && (param_1[0x14b] != (BFPlayer)0x0)) {
    param_1[0x14b] = (BFPlayer)0x0;
    pIVar1 = (IPlayerObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    performMobileCollisionUpdate(param_2,pIVar1,false);
    return;
  }
  return;
}

