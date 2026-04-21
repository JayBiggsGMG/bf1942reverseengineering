/*
 * Program: Battlefield 1942
 * Function: _SBServerGetStringValueA
 * Entry: 0026fcd8
 * Naming: semantic
 */


ulonglong _SBServerGetStringValueA(int param_1,undefined4 param_2,ulonglong param_3)

{
  int iVar1;
  undefined4 local_20 [8];
  
  local_20[0] = param_2;
  iVar1 = _TableLookup(*(undefined4 *)(param_1 + 0x18),local_20);
  if (iVar1 != 0) {
    param_3 = (ulonglong)*(uint *)(iVar1 + 4);
  }
  return param_3;
}


