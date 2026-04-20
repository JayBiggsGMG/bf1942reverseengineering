/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a489
 * Entry: 0056a489
 * Naming: address-based
 */


uint FUN_0056a489(void)

{
  uint uVar1;
  
  uVar1 = FUN_006afde3();
  return CONCAT31((uint3)(uVar1 >> 0xb),(char)(uVar1 >> 3)) & 0xffffff01;
}


