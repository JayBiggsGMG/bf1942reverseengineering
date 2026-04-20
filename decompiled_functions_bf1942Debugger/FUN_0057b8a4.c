/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b8a4
 * Entry: 0057b8a4
 * Naming: address-based
 */


void FUN_0057b8a4(void)

{
  int *in_ECX;
  undefined4 *in_EDX;
  
  if (in_ECX[0x17] == 0) {
    (**(code **)(*in_ECX + 8))(0xc378);
    FUN_0057b6ea(0x94b1,0xc4c2);
    return;
  }
  if (in_EDX != (undefined4 *)0x0) {
    *in_EDX = in_ECX;
  }
  return;
}


