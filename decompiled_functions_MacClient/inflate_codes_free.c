/*
 * Program: Battlefield 1942
 * Function: _inflate_codes_free
 * Entry: 003623d8
 * Naming: semantic
 */


void _inflate_codes_free(undefined8 param_1,int param_2)

{
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return;
}


