/*
 * Program: BF1942_r.exe
 * Function: FUN_0065ae00
 * Entry: 0065ae00
 * Naming: address-based
 */


void FUN_0065ae00(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (param_1 != param_2) {
    param_1 = param_1 - (int)in_ECX;
    do {
      if (in_ECX != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)(param_1 + (int)in_ECX);
        *in_ECX = *puVar1;
        in_ECX[1] = puVar1[1];
        in_ECX[2] = puVar1[2];
        in_ECX[3] = puVar1[3];
      }
      in_ECX = in_ECX + 4;
    } while (param_1 + (int)in_ECX != param_2);
  }
  return;
}


