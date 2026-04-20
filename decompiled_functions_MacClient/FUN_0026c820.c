/*
 * Program: Battlefield 1942
 * Function: FUN_0026c820
 * Entry: 0026c820
 * Naming: address-based
 */


void FUN_0026c820(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  char acStack_5a0 [1440];
  
  sVar1 = _strlen((char *)param_4);
  if (sVar1 < 0x33) {
    _sprintf(acStack_5a0,"\\echoresponse\\%s",param_4);
    FUN_0026c3f4(param_1,param_2,param_3,acStack_5a0);
  }
  return;
}


