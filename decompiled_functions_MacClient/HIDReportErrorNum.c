/*
 * Program: Battlefield 1942
 * Function: _HIDReportErrorNum
 * Entry: 007aafe4
 * Naming: semantic
 */


int _HIDReportErrorNum(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  char acStack_110 [272];
  
  iVar1 = _sprintf(acStack_110,"%s #%ld (0x%lx)",param_1,param_2,param_2);
  return iVar1;
}


