/*
 * Program: BF1942_r.exe
 * Function: FUN_00571ea3
 * Entry: 00571ea3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00571ea3(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  undefined4 uVar4;
  undefined1 local_5;
  
  if ((_DAT_00c3b120 & 1) == 0) {
    local_5 = (undefined1)((uint)in_ECX >> 0x18);
    _DAT_00c3b120 = _DAT_00c3b120 | 1;
    DAT_00c3b114 = local_5;
    thunk_FUN_004ac016();
    _atexit((_func_4879 *)&LAB_00aea2c7);
  }
  thunk_FUN_004abfb4();
  FUN_0057121d();
  piVar1 = (int *)*DAT_00c3b118;
  while (piVar1 != DAT_00c3b118) {
    piVar2 = (int *)piVar1[4];
    uVar4 = 0xc378;
    (**(code **)(*piVar2 + 8))(0xc378);
    uVar3 = (**(code **)(*piVar2 + 0x34))();
    (**(code **)(*piVar2 + 0x2c))(uVar3);
    FUN_0057101a(uVar4);
    thunk_FUN_0046e20d();
  }
  return;
}


