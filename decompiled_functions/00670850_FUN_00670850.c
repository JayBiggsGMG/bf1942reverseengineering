// Function: FUN_00670850
// Address: 00670850


uint FUN_00670850(byte param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 2) != 0) {
    uVar1 = 2;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 9) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  return uVar1;
}


