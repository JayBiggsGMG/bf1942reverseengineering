/*
 * Program: Battlefield 1942
 * Function: _LoadIconA
 * Entry: 0002c038
 * Naming: semantic
 */


void _LoadIconA(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 1;
  }
  return;
}


