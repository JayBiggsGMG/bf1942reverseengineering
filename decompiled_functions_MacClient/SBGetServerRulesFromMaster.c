/*
 * Program: Battlefield 1942
 * Function: _SBGetServerRulesFromMaster
 * Entry: 00272c38
 * Naming: semantic
 */


undefined8 _SBGetServerRulesFromMaster(int *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined8 uVar1;
  undefined4 uStack0000001c;
  undefined2 uStack00000022;
  undefined2 local_30 [4];
  undefined1 auStack_28 [2];
  undefined1 local_26;
  undefined1 auStack_25 [4];
  undefined1 auStack_21 [33];
  
  uStack0000001c = param_2;
  uStack00000022 = param_3;
  if (*param_1 == 1) {
    _SBServerListConnectAndQuery(param_1,0,0,2,0);
  }
  if (*param_1 == 1) {
    uVar1 = 3;
  }
  else {
    local_30[0] = 9;
    _memcpy(auStack_28,local_30,2);
    local_26 = 1;
    _memcpy(auStack_25,&stack0x0000001c,4);
    _memcpy(auStack_21,&stack0x00000022,2);
    uVar1 = FUN_00271350(param_1,auStack_28,9);
  }
  return uVar1;
}


