/*
 * Program: BF1942_r.exe
 * Function: FUN_008e46ee
 * Entry: 008e46ee
 * Naming: address-based
 */


undefined4 FUN_008e46ee(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((param_1 != 0) && (uVar1 = FUN_008e3f37(), param_2 < uVar1)) {
    return *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4);
  }
  return 0;
}


