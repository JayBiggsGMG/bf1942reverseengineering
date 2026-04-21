// Function: FUN_00777cb0
// Address: 00777cb0


void __fastcall FUN_00777cb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_00937d60;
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
  FUN_007a7e90();
  return;
}


