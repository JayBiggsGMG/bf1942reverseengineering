/*
 * Program: BF1942_r.exe
 * Function: FUN_005c17c3
 * Entry: 005c17c3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c17c3(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int in_EDX;
  int local_c;
  int *local_8;
  
  if (in_ECX != 0) {
    local_c = in_ECX;
    if ((*(int **)(in_ECX + 0x4c) == (int *)0x0) ||
       ((((iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(), iVar1 != 0x9472 &&
          (iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(), iVar1 != 0x9483)) &&
         (iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(), iVar1 != 0x9476)) &&
        ((iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(), iVar1 != 0x9478 &&
         (iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(), iVar1 != 0x947d)))))) {
      if ((_DAT_00c4c6e4 & 1) == 0) {
        _DAT_00c4c6e4 = _DAT_00c4c6e4 | 1;
        DAT_00c4c6dc = (int *)FUN_0050e34c();
        DAT_00c4c6e0 = 0;
        _atexit((_func_4879 *)&LAB_00aeb1f4);
      }
      FUN_0050f612();
      local_8 = (int *)thunk_FUN_00420276();
      FUN_0050f6c0(DAT_00c4c6dc,&local_8);
      while (DAT_00c4c6e0 != 0) {
        iVar1 = 0;
        if (DAT_00c4c6dc != (int *)0x0) {
          iVar1 = *DAT_00c4c6dc;
        }
        piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x78))();
        local_8 = piVar2;
        FUN_0056e110();
        while (piVar2 != (int *)0x0) {
          if (((int *)piVar2[0x13] == (int *)0x0) ||
             (((iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar1 != 0x9472 &&
               (iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar1 != 0x9483)) &&
              ((iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar1 != 0x9476 &&
               ((iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar1 != 0x9478 &&
                (iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar1 != 0x947d)))))))) {
            iVar1 = (**(code **)(*piVar2 + 8))(0xc4c5);
            if (iVar1 == 0) goto LAB_005c1947;
          }
          else {
            local_c = thunk_FUN_0042029c();
            thunk_FUN_00423183(*(undefined4 *)(in_EDX + 4),&local_c);
LAB_005c1947:
            FUN_0050f6c0(DAT_00c4c6dc,&local_8);
          }
          piVar2 = (int *)thunk_FUN_0042029c();
          local_8 = piVar2;
        }
      }
    }
    else {
      local_8 = (int *)thunk_FUN_0042029c();
      thunk_FUN_00423183(*(undefined4 *)(in_EDX + 4),&local_8);
    }
  }
  return;
}


