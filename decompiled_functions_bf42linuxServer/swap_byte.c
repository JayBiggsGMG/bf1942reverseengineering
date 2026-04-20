// Original: swap_byte
// Cleaned: swap::byte
// Address: 0x08115BB0


void swap_byte(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

