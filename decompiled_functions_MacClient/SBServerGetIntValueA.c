/*
 * Program: Battlefield 1942
 * Function: _SBServerGetIntValueA
 * Entry: 0026fd24
 * Naming: semantic
 */


int _SBServerGetIntValueA(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = _strcmp((char *)param_2,"ping");
  if (iVar1 == 0) {
    param_3 = _SBServerGetPing(param_1);
  }
  else {
    pcVar2 = (char *)_SBServerGetStringValueA(param_1,param_2,0);
    if (pcVar2 != (char *)0x0) {
      param_3 = _atoi(pcVar2);
    }
  }
  return param_3;
}


