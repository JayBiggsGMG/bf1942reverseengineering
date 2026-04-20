/*
 * Program: BF1942_r.exe
 * Function: FUN_006223eb
 * Entry: 006223eb
 * Naming: address-based
 */


bool FUN_006223eb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 int param_5)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006c1ba2(param_3,param_5);
  *param_4 = uVar1;
  return *(int *)(param_5 + 0x14) == 0;
}


