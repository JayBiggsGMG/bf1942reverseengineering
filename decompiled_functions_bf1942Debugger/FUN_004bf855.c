/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf855
 * Entry: 004bf855
 * Naming: address-based
 */


void FUN_004bf855(void)

{
  int in_EAX;
  undefined4 in_EDX;
  
  *(char *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = (char)((uint)in_EDX >> 8);
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(char *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) = (char)in_EDX;
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  return;
}


