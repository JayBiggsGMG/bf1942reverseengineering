/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b6ea
 * Entry: 0057b6ea
 * Naming: address-based
 */


int FUN_0057b6ea(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  undefined4 unaff_retaddr;
  
  if ((in_ECX != (int *)0x0) && ((*(byte *)((int)in_ECX + 7) & 1) != 0)) {
    piVar1 = (int *)(**(code **)(*in_ECX + 0x78))();
    iVar2 = (**(code **)(*piVar1 + 8))(0xc4e0);
    if (iVar2 != 0) {
      DAT_00c4cbbc = 1;
      iVar2 = (**(code **)(*(int *)(iVar2 + 4) + 0x78))();
      DAT_00c4cbbc = 0;
      if (*(int *)(iVar2 + 0x5c) != 0) {
        DAT_00c4cbbc = 0;
        return *(int *)(iVar2 + 0x5c);
      }
    }
    iVar2 = FUN_0057b5e0(unaff_retaddr,param_1);
    if (iVar2 != 0) {
      DAT_00c4cbbc = 1;
      iVar2 = (**(code **)(*(int *)(iVar2 + 4) + 0x78))();
      DAT_00c4cbbc = 0;
      if (*(int *)(iVar2 + 0x5c) != 0) {
        DAT_00c4cbbc = 0;
        return *(int *)(iVar2 + 0x5c);
      }
    }
  }
  return 0;
}


