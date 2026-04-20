/*
 * Program: BF1942_r.exe
 * Function: FUN_0057121d
 * Entry: 0057121d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057121d(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  undefined1 local_20 [8];
  undefined4 local_18;
  int *local_14;
  undefined4 local_10;
  int *local_c [2];
  
  if (in_ECX != (int *)0x0) {
    if ((_DAT_00c3b110 & 1) == 0) {
      _DAT_00c3b110 = _DAT_00c3b110 | 1;
      DAT_00c3b108 = (int *)FUN_0050e34c();
      DAT_00c3b10c = 0;
      _atexit((_func_4879 *)&LAB_00aea2bd);
    }
    FUN_0050f612();
    local_c[0] = (int *)thunk_FUN_00420276();
    FUN_0050f6c0(DAT_00c3b108,local_c);
    piVar1 = (int *)(**(code **)(*in_ECX + 8))(0xc4c5);
    if (piVar1 != (int *)0x0) {
      local_10 = (**(code **)(*piVar1 + 0x2c))();
      local_c[0] = piVar1;
      FUN_00570b98(&local_18,&local_10);
    }
    while (DAT_00c3b10c != 0) {
      iVar2 = 0;
      if (DAT_00c3b108 != (int *)0x0) {
        iVar2 = *DAT_00c3b108;
      }
      piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 8) + 0x78))();
      local_c[0] = piVar1;
      FUN_0056e110();
      while (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 8))(0xc4c5);
        if (piVar1 != (int *)0x0) {
          local_18 = (**(code **)(*piVar1 + 0x2c))();
          local_14 = piVar1;
          FUN_00570b98(local_20,&local_18);
        }
        FUN_0050f6c0(DAT_00c3b108,local_c);
        piVar1 = (int *)thunk_FUN_0042029c();
        local_c[0] = piVar1;
      }
    }
  }
  return;
}


