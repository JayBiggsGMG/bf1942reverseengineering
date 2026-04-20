/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1d49
 * Entry: 004c1d49
 * Naming: address-based
 */


uint FUN_004c1d49(uint param_1)

{
  char *in_EAX;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (; *in_EAX != '\0'; in_EAX = in_EAX + 1) {
    iVar1 = tolower((int)*in_EAX);
    uVar2 = iVar1 + uVar2 * -0x63306ce7;
  }
  return uVar2 % param_1;
}


