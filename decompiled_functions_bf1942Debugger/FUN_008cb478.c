/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb478
 * Entry: 008cb478
 * Naming: address-based
 */


int * FUN_008cb478(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  undefined1 *in_EDX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x78))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))(0xc4e0);
    if (iVar2 == 0) {
      *in_EDX = 0;
    }
    else {
      DAT_00c4cbbc = 1;
      piVar1 = (int *)(**(code **)(*(int *)(iVar2 + 4) + 0x78))();
      DAT_00c4cbbc = 0;
      *in_EDX = 1;
    }
  }
  return piVar1;
}


