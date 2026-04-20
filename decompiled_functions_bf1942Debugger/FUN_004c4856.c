/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4856
 * Entry: 004c4856
 * Naming: address-based
 */


void FUN_004c4856(void)

{
  int in_EAX;
  int iVar1;
  
  scan_tree(in_EAX);
  scan_tree(in_EAX);
  FUN_004c4673(in_EAX + 0xb28);
  iVar1 = 0x12;
  do {
    if (*(short *)(in_EAX + 0xa76 + (uint)(byte)(&DAT_00b324cc)[iVar1] * 4) != 0) break;
    iVar1 = iVar1 + -1;
  } while (2 < iVar1);
  *(int *)(in_EAX + 0x16a0) = *(int *)(in_EAX + 0x16a0) + iVar1 * 3 + 0x11;
  return;
}


