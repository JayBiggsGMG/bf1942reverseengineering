/*
 * Program: Battlefield 1942
 * Function: _SBServerListInit
 * Entry: 00270d28
 * Naming: semantic
 */


void _SBServerListInit(undefined4 *param_1,char *param_2,char *param_3,char *param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  
  if (___GSIACResult == 1) {
    *param_1 = 1;
    _SBAllocateServerList();
    _SBRefStrHash(param_1);
    _strcpy((char *)(param_1 + 3),param_2);
    _strcpy((char *)(param_1 + 0xb),param_3);
    _strcpy((char *)(param_1 + 0x13),param_4);
    param_1[0x120] = param_6;
    param_1[0x121] = param_7;
    param_1[0x122] = "";
    param_1[0x124] = 0;
    param_1[0x128] = 0xffffffff;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[2] = 0;
    param_1[0x11f] = 0xffffffff;
    param_1[0x11e] = 0;
    param_1[0x125] = 0;
    param_1[0x12a] = param_5;
    _SBSetLastListErrorPtr(param_1);
    uVar1 = _current_time();
    _srand(uVar1);
    _SocketStartUp();
  }
  return;
}


