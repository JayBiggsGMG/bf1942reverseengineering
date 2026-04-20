/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2323
 * Entry: 004c2323
 * Naming: address-based
 */


void FUN_004c2323(void)

{
  int iVar1;
  char *pcVar2;
  byte *in_ECX;
  byte *in_EDX;
  byte bVar3;
  
  iVar1 = isdigit((int)(char)*in_EDX);
  if ((iVar1 == 0) && (*in_EDX != 0x2d)) goto LAB_004c235d;
  *in_ECX = 0x5f;
  while( true ) {
    in_ECX = in_ECX + 1;
LAB_004c235d:
    bVar3 = *in_EDX;
    if ((char)bVar3 == 0) break;
    in_EDX = in_EDX + 1;
    pcVar2 = strchr(PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_00bfc1e0,(int)(char)bVar3);
    if (pcVar2 == (char *)0x0) {
      bVar3 = 0x5f;
    }
    *in_ECX = bVar3;
  }
  *in_ECX = *in_ECX & bVar3;
  return;
}


