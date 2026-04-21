/*
 * Program: Battlefield 1942
 * Function: _inflate_blocks_free
 * Entry: 003619d0
 * Naming: semantic
 */


undefined8 _inflate_blocks_free(int param_1,int param_2)

{
  _inflate_blocks_reset(param_1,param_2,0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x28));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x24));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}


