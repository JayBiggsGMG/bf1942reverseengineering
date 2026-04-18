// Function: FUN_00779ef0
// Address: 00779ef0


void __fastcall FUN_00779ef0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_00937e08;
  if (0 < (int)param_1[0xd]) {
    do {
      puVar1 = *(undefined4 **)(param_1[0xc] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0xd]);
  }
  FUN_0045bb60(param_1[2]);
  FUN_0045bb60(param_1[0xc]);
  puVar1 = (undefined4 *)param_1[0xe];
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      FUN_0045bb60(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
  }
  puVar1 = (undefined4 *)param_1[0xf];
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] != 0) {
      (**(code **)*puVar1)(3);
      FUN_007a7e90();
      return;
    }
    FUN_0045bb60(puVar1 + -1);
  }
  FUN_007a7e90();
  return;
}


