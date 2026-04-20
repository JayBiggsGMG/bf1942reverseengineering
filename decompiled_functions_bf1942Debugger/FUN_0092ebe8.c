/*
 * Program: BF1942_r.exe
 * Function: FUN_0092ebe8
 * Entry: 0092ebe8
 * Naming: address-based
 */


undefined4 FUN_0092ebe8(short *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 < 0xe) || (*param_1 != 0x4d42)) || (param_2 < *(uint *)(param_1 + 1))) {
    uVar1 = 0x80004005;
  }
  else {
    uVar1 = FUN_0092c957(param_1 + 7,param_2 - 0xe);
  }
  return uVar1;
}


