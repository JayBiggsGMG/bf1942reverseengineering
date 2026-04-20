/*
 * Program: BF1942_r.exe
 * Function: FUN_00697d07
 * Entry: 00697d07
 * Naming: address-based
 */


void FUN_00697d07(void)

{
  undefined1 in_CL;
  
  DAT_00c6b1f5 = 0;
  FUN_00695ec2();
  if (*(char *)(DAT_00c6b25c + 0x25) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 0x25;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 0x25) = 1;
  }
  *(undefined1 *)(DAT_00c6b25c + 0x6c4) = in_CL;
  return;
}


