/*
 * Program: Battlefield 1942
 * Function: _SBServerGetFloatValueA
 * Entry: 0026fdb4
 * Naming: semantic
 */


double _SBServerGetFloatValueA(double param_1,undefined4 param_2,undefined8 param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)_SBServerGetStringValueA(param_2,param_3,0);
  if (pcVar1 != (char *)0x0) {
    param_1 = _atof(pcVar1);
  }
  return param_1;
}


