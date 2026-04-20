/*
 * Program: Battlefield 1942
 * Function: _SBServerListNth
 * Entry: 00273454
 * Naming: semantic
 */


undefined4 _SBServerListNth(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)_ArrayNth(*(undefined4 *)(param_1 + 4));
  return *puVar1;
}


