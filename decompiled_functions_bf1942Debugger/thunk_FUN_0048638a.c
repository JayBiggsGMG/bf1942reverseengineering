/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048638a
 * Entry: 0040ad12
 * Naming: address-based
 */


void thunk_FUN_0048638a(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puStack_20;
  undefined1 auStack_18 [8];
  int iStack_10;
  undefined4 *puStack_c;
  
  thunk_FUN_0047ebb6();
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x28))();
  puStack_c = (undefined4 *)**(int **)(iVar1 + 4);
  if (puStack_c != *(int **)(iVar1 + 4)) {
    do {
      piVar2 = (int *)(**(code **)(**(int **)((int)puStack_c + 0x10) + 0x24))(0x492fe0fe,0xa5c048fc)
      ;
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
        iStack_10 = (**(code **)(*piVar2 + 8))(0xe1e1e7fb);
        if (iStack_10 != 0) {
          thunk_FUN_004800bd(auStack_18,&iStack_10);
        }
      }
      thunk_FUN_0042936f();
    } while (puStack_c != (undefined4 *)*(int *)(iVar1 + 4));
  }
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x2c))();
  puStack_c = (undefined4 *)**(int **)(iVar1 + 4);
  if (puStack_c != *(int **)(iVar1 + 4)) {
    do {
      piVar2 = (int *)(**(code **)(**(int **)((int)puStack_c + 0x10) + 0x24))(0x492fe0fe,0xa5c048fc)
      ;
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
        iStack_10 = (**(code **)(*piVar2 + 8))(0xe1e1e7fb);
        if (iStack_10 != 0) {
          thunk_FUN_004800bd(auStack_18,&iStack_10);
        }
      }
      thunk_FUN_0042936f();
    } while (puStack_c != (undefined4 *)*(int *)(iVar1 + 4));
  }
  puStack_c = (undefined4 *)*puStack_20;
  while (puStack_c != puStack_20) {
    (**(code **)(*DAT_00c54454 + 0x78))(puStack_c[3]);
    thunk_FUN_004775b7();
  }
  thunk_FUN_00482210();
  return;
}


