/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e36b
 * Entry: 0093e36b
 * Naming: address-based
 */


void FUN_0093e36b(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
    *(undefined4 *)(param_2 + 0x10) = param_3;
    *(undefined2 *)(param_2 + 0x14) = param_4;
  }
  return;
}


