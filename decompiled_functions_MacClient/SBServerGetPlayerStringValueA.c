/*
 * Program: Battlefield 1942
 * Function: _SBServerGetPlayerStringValueA
 * Entry: 0026fdf8
 * Naming: semantic
 */


void _SBServerGetPlayerStringValueA
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char acStack_90 [144];
  
  _sprintf(acStack_90,"%s_%d",param_3,param_2);
  _SBServerGetStringValueA(param_1,acStack_90,param_4);
  return;
}


