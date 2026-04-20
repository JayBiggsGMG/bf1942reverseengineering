/*
 * Program: BF1942_r.exe
 * Function: FUN_006dac42
 * Entry: 006dac42
 * Naming: address-based
 */


undefined4 FUN_006dac42(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0x44) != *param_3) {
    if ((*(int *)(param_1 + 0x2c) != 0) && ((((undefined4 *)*param_2)[2] & 0xfffffffe) == 0)) {
      (*(code *)**(undefined4 **)*param_2)(param_1);
      uVar1 = 1;
    }
    *param_2 = in_ECX;
    *param_3 = *(int *)(in_ECX + 0x44);
  }
  return uVar1;
}


