// Function: FUN_004f6ca0
// Address: 004f6ca0


uint FUN_004f6ca0(void)

{
  byte bVar1;
  
  bVar1 = FUN_00613440();
  if ((bVar1 & 0x20) != 0) {
    return 1;
  }
  return ((int)(char)bVar1 & 0x40U) >> 5;
}


