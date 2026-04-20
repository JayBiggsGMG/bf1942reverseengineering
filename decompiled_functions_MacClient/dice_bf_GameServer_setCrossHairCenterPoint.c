/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setCrossHairCenterPoint
 * Entry: 003ed778
 * Naming: semantic
 */


/* dice::bf::GameServer::setCrossHairCenterPoint(__bool8) */

void dice::bf::GameServer::setCrossHairCenterPoint
               (int *param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined1 uVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar4;
  undefined1 uVar5;
  GameRulesEvent *pGVar7;
  undefined8 uVar6;
  undefined1 local_50 [80];
  
  *(undefined1 *)((int)param_1 + 0x4aa) = param_2;
  uVar1 = ref2::WorldPref::mWorldTime;
  uVar3 = (**(code **)(*param_1 + 800))();
  uVar1 = FUN_007a4420(uVar1);
  uVar2 = (**(code **)(*param_1 + 0x118))(param_1);
  uVar6 = (**(code **)(*param_1 + 0x1dc))(param_1);
  _pGVar7 = (GameRulesEvent *)(**(code **)(*param_1 + 0x248))(param_1);
  uVar4 = (**(code **)(*param_1 + 0x310))(param_1);
  uVar5 = (**(code **)(*param_1 + 0x318))(param_1);
  GameRulesEvent::GameRulesEvent
            (_pGVar7,uVar6,local_50,uVar5,uVar4,param_4,param_5,uVar2,uVar1,uVar3);
  (**(code **)(*param_1 + 0x210))(param_1,local_50,1);
  return;
}


