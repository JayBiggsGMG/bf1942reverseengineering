/*
 * Program: BF1942_r.exe
 * Function: FUN_0057c08b
 * Entry: 0057c08b
 * Naming: address-based
 */


void FUN_0057c08b(void)

{
  int *in_ECX;
  
  FUN_005acfbf();
  if ((*(char *)(in_ECX[0x13] + 0x1ec) != '\0') && (in_ECX[0x14] == 0)) {
    (**(code **)(*in_ECX + 0x98))(0,0);
  }
  return;
}


