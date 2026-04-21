// Original: inflate_blocks_free
// Cleaned: blocks::free
// Address: 0x080FECC0


undefined4 inflate_blocks_free(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  inflate_blocks_reset(param_1,param_2,0,in_ECX);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x28));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x24));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}

