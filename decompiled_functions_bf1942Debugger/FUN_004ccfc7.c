/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccfc7
 * Entry: 004ccfc7
 * Naming: address-based
 */


undefined4 FUN_004ccfc7(char *param_1)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  char local_bc [184];
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 != 0) {
    strcpy(local_bc,param_1);
    iVar1 = FUN_004c7684();
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 0xb4);
    }
  }
  return 0xffffffff;
}


