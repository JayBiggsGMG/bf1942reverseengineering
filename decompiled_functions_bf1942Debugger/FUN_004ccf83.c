/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccf83
 * Entry: 004ccf83
 * Naming: address-based
 */


bool FUN_004ccf83(char *param_1)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  bool bVar2;
  char local_bc [184];
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  bVar2 = false;
  if (iVar1 != 0) {
    strcpy(local_bc,param_1);
    iVar1 = FUN_004c7684();
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


