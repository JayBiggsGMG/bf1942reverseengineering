/*
 * Program: BF1942_r.exe
 * Function: FUN_008fa6db
 * Entry: 008fa6db
 * Naming: address-based
 */


uint FUN_008fa6db(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_008f9ebf();
  if ((int)uVar1 < (int)param_6) {
    param_6 = uVar1;
  }
  if (param_6 == 0) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    do {
      uVar2 = FUN_008f9e77();
      param_6 = param_6 - 1;
    } while (param_6 != 0);
    uVar1 = FUN_008f99f9(uVar2,param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


