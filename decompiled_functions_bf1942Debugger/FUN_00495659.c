/*
 * Program: BF1942_r.exe
 * Function: FUN_00495659
 * Entry: 00495659
 * Naming: address-based
 */


void FUN_00495659(void)

{
  int in_ECX;
  
  if (DAT_00c549c8 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Menu/serverInfo/serverInfo_xpack2.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Menu/serverInfo/serverInfo_xpack1.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Menu/serverInfo/unknown_game.tga");
  }
  return;
}


