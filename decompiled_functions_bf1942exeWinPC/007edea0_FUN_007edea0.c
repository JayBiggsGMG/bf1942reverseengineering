// Function: FUN_007edea0
// Address: 007edea0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_007edea0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00a8f454;
  if ((_DAT_00a8f46c & 1) == 0) {
    _DAT_00a8f46c = _DAT_00a8f46c | 1;
    DAT_00a8f454 = 0;
    _DAT_00a8f468 = 0;
    iVar1 = DAT_00a8f454;
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = FUN_007ecc70();
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  iVar1 = DAT_00a8f454;
  if ((_DAT_00a8f46c & 1) == 0) {
    _DAT_00a8f46c = _DAT_00a8f46c | 1;
    DAT_00a8f454 = 0;
    _DAT_00a8f468 = 0;
    iVar1 = DAT_00a8f454;
  }
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_007ecc70();
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


