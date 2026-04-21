/*
 * Program: Battlefield 1942
 * Function: _SBServerGetPublicAddress
 * Entry: 0026fe64
 * Naming: semantic
 */


char * _SBServerGetPublicAddress(in_addr_t *param_1)

{
  char *pcVar1;
  
  pcVar1 = _inet_ntoa((in_addr)*param_1);
  return pcVar1;
}


