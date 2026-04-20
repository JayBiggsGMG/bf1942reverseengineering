// Original: inflate_codes_free
// Cleaned: codes::free
// Address: 0x080FF5A0


void inflate_codes_free(undefined4 param_1,int param_2)

{
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return;
}

