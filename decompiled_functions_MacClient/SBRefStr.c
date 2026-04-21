/*
 * Program: Battlefield 1942
 * Function: _SBRefStr
 * Entry: 002735ac
 * Naming: semantic
 */


undefined4 _SBRefStr(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_20 = (undefined4)param_2;
  uVar1 = _SBRefStrHash();
  puVar2 = (undefined4 *)_TableLookup(uVar1,&local_20);
  if (puVar2 == (undefined4 *)0x0) {
    local_20 = _goastrdup(param_2);
    local_1c = 1;
    uVar1 = _SBRefStrHash(param_1);
    _TableEnter(uVar1,&local_20);
  }
  else {
    puVar2[1] = puVar2[1] + 1;
    local_20 = *puVar2;
  }
  return local_20;
}


