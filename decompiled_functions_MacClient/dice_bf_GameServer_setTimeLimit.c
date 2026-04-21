/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTimeLimit
 * Entry: 003ed3d4
 * Naming: semantic
 */


/* dice::bf::GameServer::setTimeLimit(unsigned int) */

void dice::bf::GameServer::setTimeLimit(uint param_1)

{
  undefined1 uVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 in_r4;
  undefined8 in_r6;
  undefined8 in_r7;
  GameRulesEvent *pGVar7;
  undefined8 uVar6;
  undefined1 local_50 [80];
  
  *(undefined4 *)(param_1 + 0xf0) = in_r4;
  uVar1 = ref2::WorldPref::mWorldTime;
  uVar3 = (**(code **)(*(int *)param_1 + 800))();
  uVar1 = FUN_007a4420(uVar1);
  uVar2 = (**(code **)(*(int *)param_1 + 0x118))(param_1);
  uVar6 = (**(code **)(*(int *)param_1 + 0x1dc))(param_1);
  _pGVar7 = (GameRulesEvent *)(**(code **)(*(int *)param_1 + 0x248))(param_1);
  uVar4 = (**(code **)(*(int *)param_1 + 0x310))(param_1);
  uVar5 = (**(code **)(*(int *)param_1 + 0x318))(param_1);
  GameRulesEvent::GameRulesEvent(_pGVar7,uVar6,local_50,uVar5,uVar4,in_r6,in_r7,uVar2,uVar1,uVar3);
  (**(code **)(*(int *)param_1 + 0x210))(param_1,local_50,1);
  return;
}


