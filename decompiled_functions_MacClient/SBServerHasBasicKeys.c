/*
 * Program: Battlefield 1942
 * Function: _SBServerHasBasicKeys
 * Entry: 0026fe58
 * Naming: semantic
 */


byte _SBServerHasBasicKeys(int param_1)

{
  return *(byte *)(param_1 + 0x14) & 1;
}


