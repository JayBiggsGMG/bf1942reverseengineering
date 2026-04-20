/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b766
 * Entry: 0057b766
 * Naming: address-based
 */


int FUN_0057b766(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*in_ECX + 0x78))();
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x78))();
    iVar1 = (**(code **)(*piVar2 + 8))(0xc4e0);
    if (iVar1 != 0) {
      DAT_00c4cbbc = 1;
      iVar1 = (**(code **)(*(int *)(iVar1 + 4) + 0x78))();
      DAT_00c4cbbc = 0;
      if ((*(int **)(iVar1 + 0x5c) != (int *)0x0) &&
         (iVar1 = (**(code **)(**(int **)(iVar1 + 0x5c) + 8))(0xd0867dfb), iVar1 != 0)) {
        return iVar1;
      }
    }
    iVar1 = FUN_0057b5e0(unaff_retaddr,param_1);
    if (iVar1 != 0) {
      DAT_00c4cbbc = 1;
      iVar1 = (**(code **)(*(int *)(iVar1 + 4) + 0x78))();
      DAT_00c4cbbc = 0;
      if ((*(int **)(iVar1 + 0x5c) != (int *)0x0) &&
         (iVar1 = (**(code **)(**(int **)(iVar1 + 0x5c) + 8))(0xd0867dfb), iVar1 != 0)) {
        return iVar1;
      }
    }
  }
  return 0;
}


