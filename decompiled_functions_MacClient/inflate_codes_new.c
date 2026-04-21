/*
 * Program: Battlefield 1942
 * Function: _inflate_codes_new
 * Entry: 00361a4c
 * Naming: semantic
 */


void _inflate_codes_new(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                       int param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_4;
  }
  return;
}


