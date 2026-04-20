/*
 * Program: BF1942_r.exe
 * Function: FUN_00500dfd
 * Entry: 00500dfd
 * Naming: address-based
 */


void FUN_00500dfd(void)

{
  int *in_ECX;
  
  if ((char)in_ECX[0x3a] == '\0') {
    (**(code **)(*in_ECX + 0x28))(1,0);
    (**(code **)(*DAT_00c3b37c + 0x110))();
    *(undefined1 *)(in_ECX + 0x3a) = 1;
  }
  return;
}


