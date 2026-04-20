/*
 * Program: BF1942_r.exe
 * Function: FUN_00581917
 * Entry: 00581917
 * Naming: address-based
 */


void FUN_00581917(void)

{
  int *in_ECX;
  
  if ((char)in_ECX[0x3a] == '\0') {
    (**(code **)(*in_ECX + 0x28))(1,0);
    (**(code **)(*DAT_00c3b374 + 0x110))();
    *(undefined1 *)(in_ECX + 0x3a) = 1;
  }
  return;
}


