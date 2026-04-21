/*
 * Program: Battlefield 1942
 * Function: _PostMessageA
 * Entry: 0002a6f8
 * Naming: semantic
 */


undefined8
_PostMessageA(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short local_30;
  short local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined1 auStack_10 [16];
  
  local_2c = param_1;
  local_28 = param_2;
  local_24 = param_3;
  local_20 = param_4;
  local_1c = _GetTickCount();
  _GetMouse(&local_30);
  PinMouseCoords((Point *)&local_30);
  local_18 = (int)local_2e;
  local_14 = (int)local_30;
  _memset(auStack_10,0,0x10);
  QueueMSG((tagMSG *)&local_2c);
  return 1;
}


