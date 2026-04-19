// Function: FUN_007edf40
// Address: 007edf40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_007edf40(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = &PTR_LAB_00914494;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = 0;
  iVar1 = FUN_007eccc0();
  if (iVar1 != 0) {
    param_1[3] = (iVar1 - param_1[2]) + 1;
  }
  iVar1 = 0;
  if ((_DAT_00a8f46c & 1) == 0) {
    _DAT_00a8f46c = _DAT_00a8f46c | 1;
    DAT_00a8f454 = (undefined4 *)0x0;
    _DAT_00a8f468 = 0;
  }
  iVar3 = (int)DAT_00a8f454;
  if (DAT_00a8f454 != (undefined4 *)0x0) {
    do {
      iVar2 = FUN_007ecc70();
      iVar4 = iVar3;
      if (iVar2 < 0) break;
      iVar4 = *(int *)(iVar3 + 4);
      iVar1 = iVar3;
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if (iVar1 != 0) {
      param_1[1] = iVar4;
      *(undefined4 **)(iVar1 + 4) = param_1;
      return param_1;
    }
  }
  param_1[1] = DAT_00a8f454;
  DAT_00a8f454 = param_1;
  return param_1;
}


