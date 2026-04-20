/*
 * Program: Battlefield 1942
 * Function: GameDisplay::GetDefaults
 * Entry: 00008680
 * Naming: semantic
 */


/* GameDisplay::GetDefaults(GameDisplay::GameDisplayInfo*) */

void GameDisplay::GetDefaults(GameDisplayInfo *param_1)

{
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 8) = 800;
  *(undefined2 *)(param_1 + 10) = 600;
  *(undefined2 *)(param_1 + 0xc) = 0x20;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x80000000;
  *(undefined4 *)(param_1 + 0x18) = 0x80000000;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


