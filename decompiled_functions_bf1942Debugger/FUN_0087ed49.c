/*
 * Program: BF1942_r.exe
 * Function: FUN_0087ed49
 * Entry: 0087ed49
 * Naming: address-based
 */


void FUN_0087ed49(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[5] = param_3;
  *(undefined1 *)(in_ECX + 1) = 1;
  *in_ECX = &PTR_FUN_00bac1a8;
  in_ECX[4] = 0x4e6e6b28;
  in_ECX[6] = param_4;
  FUN_004dea3a();
  FUN_008265e4();
  puVar1 = *(undefined4 **)(param_5 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0087ec97(in_ECX[8],uVar2,puVar1,param_1);
  return;
}


