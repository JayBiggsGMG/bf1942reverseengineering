/*
 * Program: Battlefield 1942
 * Function: _SBServerAddIntKeyValue
 * Entry: 0026fc7c
 * Naming: semantic
 */


void _SBServerAddIntKeyValue(undefined8 param_1,undefined8 param_2)

{
  char acStack_30 [48];
  
  _sprintf(acStack_30,"%d");
  _SBServerAddKeyValue(param_1,param_2,acStack_30);
  return;
}


