// Function: FUN_004ff310
// Address: 004ff310


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ff310(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_5;
  
  if ((_DAT_00990200 & 1) == 0) {
    _DAT_00990200 = _DAT_00990200 | 1;
    DAT_009901f4 = local_5;
    DAT_009901f8 = (undefined4 *)FUN_0045baf0(0x18);
    if (DAT_009901f8 != (undefined4 *)0x0) {
      *DAT_009901f8 = 0;
    }
    if (DAT_009901f8 + 1 != (undefined4 *)0x0) {
      DAT_009901f8[1] = 0;
    }
    if (DAT_009901f8 + 2 != (undefined4 *)0x0) {
      DAT_009901f8[2] = 0;
    }
    *(undefined1 *)(DAT_009901f8 + 5) = 1;
    *(undefined1 *)((int)DAT_009901f8 + 0x15) = 0;
    *(undefined1 *)((int)DAT_009901f8 + 0x15) = 1;
    DAT_009901f8[1] = DAT_009901f8;
    *DAT_009901f8 = DAT_009901f8;
    DAT_009901f8[2] = DAT_009901f8;
    _DAT_009901fc = 0;
    _atexit((_func_4879 *)&LAB_008b70b0);
  }
  FUN_00468b90(DAT_009901f8[1]);
  DAT_009901f8[1] = DAT_009901f8;
  _DAT_009901fc = 0;
  *DAT_009901f8 = DAT_009901f8;
  DAT_009901f8[2] = DAT_009901f8;
  FUN_004fe6d0();
  puVar1 = (undefined4 *)*DAT_009901f8;
  while (puVar1 != DAT_009901f8) {
    piVar2 = (int *)puVar1[4];
    uVar4 = DAT_008dcbc4;
    (**(code **)(*piVar2 + 8))(DAT_008dcbc4);
    uVar3 = (**(code **)(*piVar2 + 0x34))();
    (**(code **)(*piVar2 + 0x2c))(uVar3);
    FUN_004fe370(uVar4);
    FUN_00742f70();
  }
  return;
}


