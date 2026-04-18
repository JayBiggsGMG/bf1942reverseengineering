// Function: FUN_00429fc0
// Address: 00429fc0


undefined1 * __fastcall FUN_00429fc0(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (DAT_0095f8d4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(0x1d4c1);
    }
    uVar2 = (**(code **)(*piVar3 + 0x68))(uVar1);
    *(undefined1 *)(param_1 + 0xa4) = uVar2;
    return (undefined1 *)(param_1 + 0xa4);
  }
  return (undefined1 *)0x0;
}


