/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::resetTimers
 * Entry: 003fedec
 * Naming: semantic
 */


/* dice::bf::GameServer::resetTimers() */

void dice::bf::GameServer::resetTimers(void)

{
  int *in_r3;
  undefined1 uVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 in_r6;
  undefined8 in_r7;
  GameRulesEvent *pGVar8;
  undefined8 uVar6;
  double dVar7;
  undefined1 local_50 [80];
  
  *(undefined1 *)(in_r3 + 0xc4) = 1;
  in_r3[8] = (int)0.0;
  ref2::WorldPref::mWorldTime = (1.0 / (double)_g_simulationFps) * 0.0;
  ref2::WorldPref::mTickCount = 0;
  (**(code **)(*in_r3 + 0x78))(in_r3,3);
  dVar7 = ref2::WorldPref::mWorldTime;
  uVar3 = (**(code **)(*in_r3 + 800))(in_r3);
  uVar1 = FUN_007a4420(dVar7);
  uVar2 = (**(code **)(*in_r3 + 0x118))(in_r3);
  uVar6 = (**(code **)(*in_r3 + 0x1dc))(in_r3);
  _pGVar8 = (GameRulesEvent *)(**(code **)(*in_r3 + 0x248))(in_r3);
  uVar4 = (**(code **)(*in_r3 + 0x310))(in_r3);
  uVar5 = (**(code **)(*in_r3 + 0x318))(in_r3);
  GameRulesEvent::GameRulesEvent(_pGVar8,uVar6,local_50,uVar5,uVar4,in_r6,in_r7,uVar2,uVar1,uVar3);
  (**(code **)(*in_r3 + 0x210))(in_r3,local_50,1);
  in_r3[0x73] = in_r3[0x74];
  in_r3[0x8e] = (int)0.0;
  in_r3[0x8f] = in_r3[0x90];
  in_r3[0x93] = in_r3[0x92];
  *(undefined1 *)(in_r3 + 0x127) = 1;
  *(undefined1 *)((int)in_r3 + 0x49d) = 1;
  *(undefined1 *)((int)in_r3 + 0x49e) = 1;
  *(undefined1 *)((int)in_r3 + 0x49f) = 0;
  in_r3[0xce] = in_r3[0xcf];
  return;
}


