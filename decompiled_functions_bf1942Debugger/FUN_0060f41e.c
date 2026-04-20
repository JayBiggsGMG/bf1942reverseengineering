/*
 * Program: BF1942_r.exe
 * Function: FUN_0060f41e
 * Entry: 0060f41e
 * Naming: address-based
 */


void FUN_0060f41e(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "tempPrintPriorityList";
  *in_ECX = &PTR_LAB_00b63fd0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = &DAT_00af7448;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_00606c5b(in_ECX);
  return;
}


