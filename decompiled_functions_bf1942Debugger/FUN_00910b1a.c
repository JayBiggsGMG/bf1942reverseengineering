/*
 * Program: BF1942_r.exe
 * Function: FUN_00910b1a
 * Entry: 00910b1a
 * Naming: address-based
 */


bool FUN_00910b1a(void)

{
  char cVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return false;
  }
  cVar1 = FUN_0091567e();
  return cVar1 != '\0';
}


