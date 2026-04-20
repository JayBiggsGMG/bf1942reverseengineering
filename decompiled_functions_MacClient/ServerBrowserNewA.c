/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserNewA
 * Entry: 00270728
 * Naming: semantic
 */


longlong _ServerBrowserNewA(undefined8 param_1,undefined8 param_2,undefined8 param_3,
                           undefined8 param_4,undefined8 param_5,undefined8 param_6,
                           undefined4 param_7,undefined4 param_8)

{
  longlong lVar1;
  void *pvVar2;
  
  if (___GSIACResult == 1) {
    pvVar2 = _malloc(0x620);
    lVar1 = (longlong)(int)pvVar2;
    if (lVar1 == 0) {
      lVar1 = 0;
    }
    else {
      *(undefined4 *)((int)pvVar2 + 0x618) = param_7;
      *(undefined4 *)((int)pvVar2 + 0x61c) = param_8;
      *(undefined4 *)((int)pvVar2 + 0x60c) = 0;
      _SBServerListInit(lVar1 + 0x48,param_1,param_2,param_3,param_4,&LAB_00270464,lVar1);
      _SBQueryEngineInit(lVar1,param_5,param_6,&LAB_0027064c,lVar1);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


