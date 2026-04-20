/*
 * Program: BF1942_r.exe
 * Function: FUN_00580a4c
 * Entry: 00580a4c
 * Naming: address-based
 */


void FUN_00580a4c(void)

{
  int *in_ECX;
  
  if ((char)in_ECX[0x3a] == '\0') {
    (**(code **)(*in_ECX + 0x28))(1,0);
    (**(code **)(*DAT_00c3b378 + 0x110))();
    *(undefined1 *)(in_ECX + 0x3a) = 1;
  }
  return;
}


