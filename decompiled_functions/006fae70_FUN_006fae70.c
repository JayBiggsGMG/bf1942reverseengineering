// Function: FUN_006fae70
// Address: 006fae70


undefined1 * __fastcall FUN_006fae70(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar3 = FUN_00728a10();
    uVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0x10))(uVar1);
    *(undefined1 *)(param_1 + 0xa4) = uVar2;
    return (undefined1 *)(param_1 + 0xa4);
  }
  return (undefined1 *)0x0;
}


