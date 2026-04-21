// Function: FUN_00499b80
// Address: 00499b80


void __thiscall FUN_00499b80(uint *param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = (((1 << (param_2 & 0x1f)) << 0x19 | uVar1) ^ uVar1) & 0x7e000000 ^ uVar1;
  return;
}


