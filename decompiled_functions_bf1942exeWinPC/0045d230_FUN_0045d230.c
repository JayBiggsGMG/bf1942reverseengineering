// Function: FUN_0045d230
// Address: 0045d230


void __thiscall FUN_0045d230(int param_1,uint param_2)

{
  *(byte *)(*(int *)(param_1 + 0x144) + 0x4a8) = ~(byte)param_2 & 1;
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x4ac) = 1;
  FUN_007ebb80("Battlefield",0);
  if (DAT_009a99d8 != 0) {
    (**(code **)(**(int **)(param_1 + 0x144) + 0x8c))("Menu/serverInfo/serverInfo_xpack2.tga");
    (**(code **)(**(int **)(param_1 + 0x144) + 0x8c))("Menu/serverInfo/serverInfo_xpack1.tga");
    (**(code **)(**(int **)(param_1 + 0x144) + 0x8c))("Menu/serverInfo/unknown_game.tga");
  }
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x4ac) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x144) + 0x4a8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x4ac) = 2;
  FUN_007ebb80("InGame",0);
  FUN_0045be30();
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x4ac) = 4;
  FUN_007ebb80("LoadMenu",0);
  *(uint *)(param_1 + 0x850) = param_2;
  *(uint *)(param_1 + 0x100) = (-(uint)((param_2 & 1) != 0) & 0xfffffffd) + 3;
  return;
}


