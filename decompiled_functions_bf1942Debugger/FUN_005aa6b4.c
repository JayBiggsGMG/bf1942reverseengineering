/*
 * Program: BF1942_r.exe
 * Function: FUN_005aa6b4
 * Entry: 005aa6b4
 * Naming: address-based
 */


void FUN_005aa6b4(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "getLodLevelCount";
  *in_ECX = &PTR_LAB_00b55e08;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = &DAT_00af7444;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_005a94a7(in_ECX);
  return;
}


