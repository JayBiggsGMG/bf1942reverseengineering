/*
 * Program: BF1942_r.exe
 * Function: FUN_00913449
 * Entry: 00913449
 * Naming: address-based
 */


void FUN_00913449(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_4 [4];
  
  puVar1 = DAT_00d3b090;
  for (puVar2 = DAT_00d3b08c; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    FUN_00912ddb(local_4,*(undefined4 *)*puVar2);
    thunk_FUN_00494f3a(*puVar2);
  }
  FUN_009133c1(0,0);
  return;
}


