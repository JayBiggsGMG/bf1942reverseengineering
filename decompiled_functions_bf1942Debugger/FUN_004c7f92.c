/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7f92
 * Entry: 004c7f92
 * Naming: address-based
 */


void FUN_004c7f92(void)

{
  int iVar1;
  undefined4 in_EAX;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) ||
      (((iVar1 == 3 || (iVar1 == 4)) || ((iVar1 == 10 || ((iVar1 == 0xb || (iVar1 == 5)))))))) ||
     ((iVar1 == 6 ||
      (((((iVar1 == 7 || (iVar1 == 8)) || (iVar1 == 9)) || ((iVar1 == 0xc || (iVar1 == 0xd)))) ||
       (iVar1 == 0xe)))))) {
    FUN_004c7bf3(in_EAX);
  }
  else if (iVar1 == 0xf) {
    FUN_004c7b92(in_ECX);
  }
  return;
}


