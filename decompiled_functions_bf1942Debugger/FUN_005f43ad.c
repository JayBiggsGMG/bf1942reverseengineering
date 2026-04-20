/*
 * Program: BF1942_r.exe
 * Function: FUN_005f43ad
 * Entry: 005f43ad
 * Naming: address-based
 */


int * FUN_005f43ad(void)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  
  iVar1 = (**(code **)(*DAT_00c4b244 + 0x10))(0x40);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005f4323();
  }
  (**(code **)(*piVar2 + 0x28))();
  local_8 = piVar2;
  FUN_005f39a7(&local_8);
  return piVar2;
}


