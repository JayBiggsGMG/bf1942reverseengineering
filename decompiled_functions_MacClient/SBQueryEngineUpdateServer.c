/*
 * Program: Battlefield 1942
 * Function: _SBQueryEngineUpdateServer
 * Entry: 0026f4b4
 * Naming: semantic
 */


void _SBQueryEngineUpdateServer(int param_1,int param_2,int param_3,int param_4)

{
  if ((*(byte *)(param_2 + 0x14) & 0x1c) == 0) {
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xe3;
    if (param_4 == 0) {
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 4;
    }
    else if (param_4 == 1) {
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 8;
    }
    if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 4)) {
      FUN_0026f234();
    }
    else if (param_3 == 0) {
      FUN_0026f0fc(param_1 + 0x14);
    }
    else {
      FUN_0026f138(param_1 + 0x14);
    }
  }
  return;
}


