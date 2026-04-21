// Original: simulatePlayerPhysics
// Cleaned: simulatePlayerPhysics
// Address: 0x081630B0


/* dice::bf::GameServer::simulatePlayerPhysics(dice::bf::BFPlayer*, float) */

undefined4 __thiscall
dice::bf::GameServer::simulatePlayerPhysics(GameServer *this,BFPlayer *param_1,float param_2)

{
  int *piVar1;
  IPlayerObject *pIVar2;
  
  if ((param_1 != (BFPlayer *)0x0) && (param_1[0x14b] != (BFPlayer)0x0)) {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pIVar2 = (IPlayerObject *)0x0;
    if (piVar1 != (int *)0x0) {
      pIVar2 = (IPlayerObject *)
               (**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IPlayerObject,0,0);
    }
    performMobilePhysicsUpdate(param_2,pIVar2,false);
  }
  return 1;
}

