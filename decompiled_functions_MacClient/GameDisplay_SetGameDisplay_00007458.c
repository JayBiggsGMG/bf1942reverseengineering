/*
 * Program: Battlefield 1942
 * Function: GameDisplay::SetGameDisplay
 * Entry: 00007458
 * Naming: semantic
 */


/* GameDisplay::SetGameDisplay(GameDisplay::GameDisplayMode, unsigned long, short, short, short,
   long, tagPOINT, unsigned long) */

void GameDisplay::SetGameDisplay
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = in_stack_00000038;
  uStack00000030 = param_7;
  uStack00000034 = param_8;
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_16 = param_4;
  local_14 = param_5;
  local_10 = param_6;
  local_c = param_7;
  local_8 = param_8;
  SetGameDisplay((GameDisplayInfo *)&local_20);
  return;
}


