/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1485
 * Entry: 006d1485
 * Naming: address-based
 */


void FUN_006d1485(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 0x12)) {
    *param_1 = *in_ECX;
    param_1[1] = in_ECX[1];
    param_1[2] = in_ECX[2];
    param_1[3] = in_ECX[3];
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(in_ECX + 4);
  }
  return;
}


