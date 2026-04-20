/*
 * Program: Battlefield 1942
 * Function: _SBServerListDisconnect
 * Entry: 00271868
 * Naming: semantic
 */


void _SBServerListDisconnect(undefined4 *param_1)

{
  if ((void *)param_1[0x1d] != (void *)0x0) {
    _free((void *)param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  if (param_1[0x128] != -1) {
    _closesocket();
  }
  param_1[0x128] = 0xffffffff;
  *param_1 = 1;
  FUN_002717e8(param_1);
  param_1[0x11f] = 0xffffffff;
  FUN_0027177c(param_1);
  return;
}


