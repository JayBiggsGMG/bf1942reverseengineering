/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserLANUpdate
 * Entry: 00270968
 * Naming: semantic
 */


undefined8
_ServerBrowserLANUpdate(undefined4 *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  _ServerBrowserHalt();
  _SBServerListGetLANList(param_1 + 0x12,param_3,param_4,*param_1);
  if (param_2 == 0) {
    while ((param_1[0x12] == 0 || ((0 < (int)param_1[4] && ((int)uVar1 == 0))))) {
      _msleep(10);
      uVar1 = _ServerBrowserThink(param_1);
    }
  }
  return uVar1;
}


