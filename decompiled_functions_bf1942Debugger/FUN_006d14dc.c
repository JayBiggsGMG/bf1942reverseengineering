/*
 * Program: BF1942_r.exe
 * Function: FUN_006d14dc
 * Entry: 006d14dc
 * Naming: address-based
 */


void FUN_006d14dc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 0x12)) {
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    in_ECX[2] = param_1[2];
    puVar1 = in_ECX + 4;
    in_ECX[3] = param_1[3];
    in_ECX = (undefined4 *)((int)in_ECX + 0x12);
    *(undefined2 *)puVar1 = *(undefined2 *)(param_1 + 4);
  }
  return;
}


