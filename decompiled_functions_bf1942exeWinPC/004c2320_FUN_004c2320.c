// Function: FUN_004c2320
// Address: 004c2320


undefined1 * __fastcall FUN_004c2320(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(param_1 + 0x24);
    uVar2 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    piVar4 = (int *)(**(code **)(*DAT_0097d76c + 0x50))();
    uVar3 = (**(code **)(*piVar4 + 0x3c))(uVar2,uVar1);
    *(undefined1 *)(param_1 + 0xa4) = uVar3;
    return (undefined1 *)(param_1 + 0xa4);
  }
  return (undefined1 *)0x0;
}


