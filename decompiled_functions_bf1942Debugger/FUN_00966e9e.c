/*
 * Program: BF1942_r.exe
 * Function: FUN_00966e9e
 * Entry: 00966e9e
 * Naming: address-based
 */


undefined4
FUN_00966e9e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (param_1 < 0x1011)) {
    uVar1 = FUN_00966e22(param_1,param_2,param_3,param_4,param_5,param_6,0xffffffff,0xffffffff,
                         param_7,param_8);
    return uVar1;
  }
  return 0xffffffff;
}


