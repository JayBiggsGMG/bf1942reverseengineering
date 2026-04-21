/*
 * Program: Battlefield 1942
 * Function: _SBServerListAppendServer
 * Entry: 002731c0
 * Naming: semantic
 */


void _SBServerListAppendServer(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack0000001c;
  
  uStack0000001c = param_2;
  iVar1 = _SBServerListFindServer();
  if (iVar1 == -1) {
    _ArrayAppend(*(undefined4 *)(param_1 + 4),&stack0x0000001c);
    (**(code **)(param_1 + 0x480))(param_1,0,uStack0000001c,*(undefined4 *)(param_1 + 0x484));
  }
  return;
}


