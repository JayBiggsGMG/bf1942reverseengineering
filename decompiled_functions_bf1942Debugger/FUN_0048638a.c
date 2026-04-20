/*
 * Program: BF1942_r.exe
 * Function: FUN_0048638a
 * Entry: 0048638a
 * Naming: address-based
 */


void FUN_0048638a(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_20;
  undefined1 local_18 [8];
  int local_10;
  undefined4 *local_c;
  
  thunk_FUN_0047ebb6();
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x28))();
  local_c = (undefined4 *)**(int **)(iVar1 + 4);
  if (local_c != *(int **)(iVar1 + 4)) {
    do {
      piVar2 = (int *)(**(code **)(**(int **)((int)local_c + 0x10) + 0x24))(0x492fe0fe,0xa5c048fc);
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
        local_10 = (**(code **)(*piVar2 + 8))(0xe1e1e7fb);
        if (local_10 != 0) {
          thunk_FUN_004800bd(local_18,&local_10);
        }
      }
      thunk_FUN_0042936f();
    } while (local_c != (undefined4 *)*(int *)(iVar1 + 4));
  }
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x2c))();
  local_c = (undefined4 *)**(int **)(iVar1 + 4);
  if (local_c != *(int **)(iVar1 + 4)) {
    do {
      piVar2 = (int *)(**(code **)(**(int **)((int)local_c + 0x10) + 0x24))(0x492fe0fe,0xa5c048fc);
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
        local_10 = (**(code **)(*piVar2 + 8))(0xe1e1e7fb);
        if (local_10 != 0) {
          thunk_FUN_004800bd(local_18,&local_10);
        }
      }
      thunk_FUN_0042936f();
    } while (local_c != (undefined4 *)*(int *)(iVar1 + 4));
  }
  local_c = (undefined4 *)*local_20;
  while (local_c != local_20) {
    (**(code **)(*DAT_00c54454 + 0x78))(local_c[3]);
    thunk_FUN_004775b7();
  }
  thunk_FUN_00482210();
  return;
}


