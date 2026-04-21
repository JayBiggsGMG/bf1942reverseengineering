/*
 * Program: Battlefield 1942
 * Function: _SBServerListRemoveAt
 * Entry: 002733b4
 * Naming: semantic
 */


void _SBServerListRemoveAt(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)_ArrayNth(*(undefined4 *)(param_1 + 4));
  uVar1 = *puVar2;
  (**(code **)(param_1 + 0x480))(param_1,2,uVar1,*(undefined4 *)(param_1 + 0x484));
  _ArrayDeleteAt(*(undefined4 *)(param_1 + 4),param_2);
  FUN_00273338(param_1,uVar1);
  return;
}


