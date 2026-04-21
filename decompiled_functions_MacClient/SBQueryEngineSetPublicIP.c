/*
 * Program: Battlefield 1942
 * Function: _SBQueryEngineSetPublicIP
 * Entry: 0026f474
 * Naming: semantic
 */


void _SBQueryEngineSetPublicIP(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}


