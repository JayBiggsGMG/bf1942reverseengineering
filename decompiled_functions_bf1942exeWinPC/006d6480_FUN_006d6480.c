// Function: FUN_006d6480
// Address: 006d6480


void __thiscall FUN_006d6480(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_3;
  *(undefined4 *)(param_1 + 0x5c) = param_4;
  if ((DAT_0095f8d4 != 0) && (*(char *)(param_1 + 0x60) == '\0')) {
    *(undefined1 *)(param_1 + 0x60) = 1;
    FUN_006d5a20();
    *(undefined4 *)(DAT_00973ab8 + 0x278) = 0;
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  return;
}


