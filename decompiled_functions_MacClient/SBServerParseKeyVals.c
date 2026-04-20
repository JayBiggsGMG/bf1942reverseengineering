/*
 * Program: Battlefield 1942
 * Function: _SBServerParseKeyVals
 * Entry: 0026ffc0
 * Naming: semantic
 */


void _SBServerParseKeyVals(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = FUN_0026ff34(param_2 + 1,0x5c);
  while ((uVar1 & 0xffffffff) != 0) {
    pcVar2 = (char *)FUN_0026ff34(0,0x5c);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "";
    }
    iVar3 = FUN_0026feb0(uVar1);
    if (iVar3 != 0) {
      _SBServerAddKeyValue(param_1,uVar1,pcVar2);
    }
    uVar1 = FUN_0026ff34(0,0x5c);
  }
  return;
}


