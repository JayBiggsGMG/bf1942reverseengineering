/*
 * Program: Battlefield 1942
 * Function: _SBServerAddKeyValue
 * Entry: 0026fc20
 * Naming: semantic
 */


void _SBServerAddKeyValue(int param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 local_20;
  undefined4 local_1c;
  
  local_20 = _SBRefStr(0);
  local_1c = _SBRefStr(0,param_3);
  _TableEnter(*(undefined4 *)(param_1 + 0x18),&local_20);
  return;
}


