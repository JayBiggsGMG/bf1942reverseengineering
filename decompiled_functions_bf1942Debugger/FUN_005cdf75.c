/*
 * Program: BF1942_r.exe
 * Function: FUN_005cdf75
 * Entry: 005cdf75
 * Naming: address-based
 */


int * FUN_005cdf75(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005cde8e(in_ECX);
  }
  (**(code **)(*piVar2 + 0x28))(0x1400,0);
  return piVar2;
}


