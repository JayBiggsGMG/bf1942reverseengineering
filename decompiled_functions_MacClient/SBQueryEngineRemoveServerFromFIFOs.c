/*
 * Program: Battlefield 1942
 * Function: _SBQueryEngineRemoveServerFromFIFOs
 * Entry: 0026faa4
 * Naming: semantic
 */


void _SBQueryEngineRemoveServerFromFIFOs(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0026f1a4(param_1 + 8);
  if (iVar1 == 0) {
    FUN_0026f1a4(param_1 + 0x14,param_2);
  }
  return;
}


