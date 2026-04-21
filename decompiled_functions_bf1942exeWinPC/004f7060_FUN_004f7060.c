// Function: FUN_004f7060
// Address: 004f7060


uint FUN_004f7060(void)

{
  uint uVar1;
  
  uVar1 = FUN_00613440();
  return CONCAT31((uint3)(uVar1 >> 0xb),(char)(uVar1 >> 3)) & 0xffffff01;
}


