/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b50c
 * Entry: 0057b50c
 * Naming: address-based
 */


int * FUN_0057b50c(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x78))();
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar1 + 8))(0xc4e0);
  if (iVar2 != 0) {
    DAT_00c4cbbc = 1;
    piVar1 = (int *)(**(code **)(*(int *)(iVar2 + 4) + 0x78))();
    DAT_00c4cbbc = 0;
  }
  return piVar1;
}


