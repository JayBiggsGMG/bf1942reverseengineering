/*
 * Program: BF1942_r.exe
 * Function: FUN_00580505
 * Entry: 00580505
 * Naming: address-based
 */


void FUN_00580505(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 local_8 [4];
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[3] = "refreshTerrainSampling";
  *in_ECX = &PTR_LAB_00b4c2b8;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[0x13] = &DAT_00af7448;
  thunk_FUN_00431d9c(DAT_00c3b2bc,local_8);
  return;
}


