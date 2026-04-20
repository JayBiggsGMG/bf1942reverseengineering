/*
 * Program: BF1942_r.exe
 * Function: FUN_005c2af9
 * Entry: 005c2af9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c2af9(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 local_28 [8];
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  int *local_14;
  undefined1 local_10 [4];
  int *local_c;
  undefined1 local_5;
  
  if (in_ECX != (int *)0x0) {
    local_c = in_ECX;
    if ((_DAT_00c4c71c & 1) == 0) {
      _DAT_00c4c71c = _DAT_00c4c71c | 1;
      DAT_00c4c714 = (int *)FUN_0050e34c();
      DAT_00c4c718 = 0;
      _atexit((_func_4879 *)&LAB_00aeb1fe);
    }
    FUN_005c1755(0,0);
    local_14 = (int *)thunk_FUN_00420276();
    FUN_0050f6c0(DAT_00c4c714,&local_14);
    if ((_DAT_00c4c71c & 2) == 0) {
      _DAT_00c4c71c = _DAT_00c4c71c | 2;
      DAT_00c4c708 = (int *)FUN_005c064b();
      DAT_00c4c70c = 0;
      _atexit((_func_4879 *)&LAB_00aeb208);
    }
    FUN_005c178c(0,0);
    if ((_DAT_00c4c71c & 4) == 0) {
      _DAT_00c4c71c = _DAT_00c4c71c | 4;
      DAT_00c4c6f8 = local_5;
      thunk_FUN_004ac016();
      _atexit((_func_4879 *)&LAB_00aeb212);
    }
    thunk_FUN_004abfb4();
    local_c = (int *)(**(code **)(*local_c + 8))(0xc4c5);
    if (local_c != (int *)0x0) {
      iVar1 = (**(code **)(*local_c + 0x2c))();
      if (iVar1 == -1) {
        FUN_005c1668(DAT_00c4c708,&local_c);
      }
      else {
        local_18 = (**(code **)(*local_c + 0x2c))();
        local_14 = local_c;
        FUN_00570b98(&local_20,&local_18);
      }
    }
    while (DAT_00c4c718 != 0) {
      iVar1 = 0;
      if (DAT_00c4c714 != (int *)0x0) {
        iVar1 = *DAT_00c4c714;
      }
      piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x78))();
      local_14 = piVar2;
      FUN_0056e110();
      while (piVar2 != (int *)0x0) {
        local_c = (int *)(**(code **)(*piVar2 + 8))(0xc4c5);
        if (local_c != (int *)0x0) {
          iVar1 = (**(code **)(*local_c + 0x2c))();
          if (iVar1 == -1) {
            FUN_005c1668(DAT_00c4c708,&local_c);
          }
          else {
            local_20 = (**(code **)(*local_c + 0x2c))();
            local_1c = local_c;
            FUN_00570b98(local_10,&local_20);
          }
        }
        FUN_0050f6c0(DAT_00c4c714,&local_14);
        piVar2 = (int *)thunk_FUN_0042029c();
        local_14 = piVar2;
      }
    }
    DAT_00c4c718 = 0;
    if (DAT_00c4c70c != 0) {
      local_c = (int *)0x0;
      do {
        piVar2 = (int *)FUN_005c160a(&local_14,&local_c);
        if (*piVar2 == DAT_00c4c6fc) {
          iVar1 = 0;
          if (DAT_00c4c708 != (int *)0x0) {
            iVar1 = *DAT_00c4c708;
          }
          piVar2 = *(int **)(iVar1 + 8);
          FUN_005c1651();
          (**(code **)(*piVar2 + 0x30))(local_c);
          local_20 = (**(code **)(*piVar2 + 0x2c))();
          local_1c = piVar2;
          FUN_00570b98(local_28,&local_20);
        }
        local_c = (int *)((int)local_c + 1);
      } while (DAT_00c4c70c != 0);
    }
  }
  return;
}


