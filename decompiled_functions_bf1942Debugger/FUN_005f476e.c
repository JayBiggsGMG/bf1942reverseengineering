/*
 * Program: BF1942_r.exe
 * Function: FUN_005f476e
 * Entry: 005f476e
 * Naming: address-based
 */


int * FUN_005f476e(void)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  
  iVar1 = (**(code **)(*DAT_00c4b244 + 0x10))(0x3c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005f474b();
  }
  (**(code **)(*piVar2 + 0x28))();
  local_8 = piVar2;
  FUN_005f39a7(&local_8);
  return piVar2;
}


