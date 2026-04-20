/*
 * Program: BF1942_r.exe
 * Function: FUN_0063e9db
 * Entry: 0063e9db
 * Naming: address-based
 */


void FUN_0063e9db(void)

{
  int in_ECX;
  
  DAT_00c6b1de = 0;
  if (DAT_00c73fec != in_ECX) {
    DAT_00c73fec = in_ECX;
    (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x17);
  }
  if (*(char *)(DAT_00c6b25c + 0xe) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 0xe;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 0xe) = 1;
  }
  *(int *)(DAT_00c6b25c + 0x364) = in_ECX;
  return;
}


