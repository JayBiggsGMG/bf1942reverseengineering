// Function: FUN_007f4360
// Address: 007f4360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall FUN_007f4360(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    if ((_DAT_00a8fa40 & 1) == 0) {
      _DAT_00a8fa40 = _DAT_00a8fa40 | 1;
      FUN_007edf40("dice::meme::DynamicIndexPointer");
      _DAT_00a8fa30 = &PTR_LAB_00946980;
      _atexit(FUN_008c2600);
    }
    for (piVar1 = (int *)(**(code **)(*param_1 + 4))(); piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*piVar1 + 4))()) {
      if (piVar1 == (int *)&DAT_00a8fa30) {
        return param_1;
      }
    }
  }
  return (int *)0x0;
}


