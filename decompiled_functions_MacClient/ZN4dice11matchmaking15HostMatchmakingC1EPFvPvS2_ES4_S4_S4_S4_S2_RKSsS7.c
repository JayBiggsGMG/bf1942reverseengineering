/*
 * Program: Battlefield 1942
 * Function: __ZN4dice11matchmaking15HostMatchmakingC1EPFvPvS2_ES4_S4_S4_S4_S2_RKSsS7_
 * Entry: 00266340
 * Naming: semantic
 */


void __ZN4dice11matchmaking15HostMatchmakingC1EPFvPvS2_ES4_S4_S4_S4_S2_RKSsS7_
               (Matchmaking *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  undefined4 in_stack_00000038;
  
  dice::matchmaking::Matchmaking::Matchmaking(param_1,1,param_8,in_stack_00000038);
  *(undefined ***)param_1 = &PTR__HostMatchmaking_00919508;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  dice::matchmaking::ServerData::ServerData((ServerData *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0xa8) = param_7;
  *(undefined4 *)(param_1 + 0xac) = param_2;
  *(undefined4 *)(param_1 + 0xb0) = param_3;
  *(undefined4 *)(param_1 + 0xb4) = param_4;
  *(undefined4 *)(param_1 + 0xb8) = param_5;
  *(undefined4 *)(param_1 + 0xbc) = param_6;
  return;
}


