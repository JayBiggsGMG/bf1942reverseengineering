/*
 * Program: BF1942_r.exe
 * Function: FUN_007dc8ac
 * Entry: 007dc8ac
 * Naming: address-based
 */


void FUN_007dc8ac(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "getPlannedDecisionMakingThresholdFull";
  *in_ECX = &PTR_LAB_00b9d590;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = "double";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_007c45a7(in_ECX);
  return;
}


