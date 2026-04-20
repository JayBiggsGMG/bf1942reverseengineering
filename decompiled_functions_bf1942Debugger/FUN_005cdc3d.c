/*
 * Program: BF1942_r.exe
 * Function: FUN_005cdc3d
 * Entry: 005cdc3d
 * Naming: address-based
 */


int * FUN_005cdc3d(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005cd988(in_ECX);
  }
  (**(code **)(*piVar2 + 0x28))(0x1400,0);
  return piVar2;
}


