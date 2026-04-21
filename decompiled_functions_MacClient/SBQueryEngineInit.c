/*
 * Program: Battlefield 1942
 * Function: _SBQueryEngineInit
 * Entry: 0026f3d4
 * Naming: semantic
 */


void _SBQueryEngineInit(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       ,undefined4 param_5)

{
  int iVar1;
  
  if (___GSIACResult == 1) {
    _SocketStartUp();
    *param_1 = param_3;
    param_1[1] = param_2;
    param_1[0xf] = 0;
    param_1[0x10] = param_4;
    param_1[0x11] = param_5;
    param_1[9] = 0;
    iVar1 = _socket(2,2,0x11);
    param_1[8] = iVar1;
    _SetSockBlocking(iVar1,0);
    FUN_0026f220(param_1 + 5);
    FUN_0026f220(param_1 + 2);
  }
  return;
}


