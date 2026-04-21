/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::simulatePlayerPhysics
 * Entry: 00402de0
 * Naming: semantic
 */


/* dice::bf::GameServer::simulatePlayerPhysics(dice::bf::BFPlayer*, float) */

undefined8 __thiscall
dice::bf::GameServer::simulatePlayerPhysics(GameServer *this,BFPlayer *param_1,float param_2)

{
  int *piVar2;
  undefined8 uVar1;
  bf *pbVar3;
  
  _pbVar3 = (bf *)(double)param_2;
  if ((param_1 != (BFPlayer *)0x0) && (param_1[0x163] != (BFPlayer)0x0)) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x3c))((undefined8)_pbVar3,param_1);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    performMobilePhysicsUpdate(_pbVar3,uVar1,uVar1,0);
  }
  return 1;
}


