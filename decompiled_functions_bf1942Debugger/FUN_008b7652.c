/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7652
 * Entry: 008b7652
 * Naming: address-based
 */


void FUN_008b7652(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_008e2095(param_2,param_3,param_4,param_5,param_6);
  *in_ECX = &PTR_LAB_00bb1b48;
  uVar1 = (**(code **)(*param_1 + 0xcc))();
  in_ECX[0xe] = uVar1;
  FUN_008ad0bb(in_ECX);
  return;
}


