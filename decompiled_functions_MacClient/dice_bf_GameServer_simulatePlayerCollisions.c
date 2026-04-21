/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::simulatePlayerCollisions
 * Entry: 00402e80
 * Naming: semantic
 */


/* dice::bf::GameServer::simulatePlayerCollisions(dice::bf::BFPlayer*, float) */

GameServer * __thiscall
dice::bf::GameServer::simulatePlayerCollisions(GameServer *this,BFPlayer *param_1,float param_2)

{
  undefined8 uVar1;
  bf *pbVar2;
  
  _pbVar2 = (bf *)(double)param_2;
  if ((param_1 != (BFPlayer *)0x0) && (param_1[0x163] != (BFPlayer)0x0)) {
    param_1[0x163] = (BFPlayer)0x0;
    uVar1 = (**(code **)(*(int *)param_1 + 0x3c))((undefined8)_pbVar2,param_1);
    this = (GameServer *)performMobileCollisionUpdate(_pbVar2,uVar1,uVar1,0);
  }
  return this;
}


