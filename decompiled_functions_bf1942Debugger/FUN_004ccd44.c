/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccd44
 * Entry: 004ccd44
 * Naming: address-based
 */


void FUN_004ccd44(undefined4 param_1)

{
  int iVar1;
  undefined4 in_ECX;
  char *in_EDX;
  char local_bc [184];
  
  iVar1 = FUN_004cc7b5(in_ECX,param_1);
  if (iVar1 != 0) {
    strcpy(local_bc,in_EDX);
    FUN_004c7640();
  }
  return;
}


