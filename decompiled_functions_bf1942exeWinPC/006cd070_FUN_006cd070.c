// Function: FUN_006cd070
// Address: 006cd070


undefined4 __fastcall FUN_006cd070(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x90) = 0;
  piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790);
  piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  uVar3 = (**(code **)(*DAT_0097d76c + 0x20))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa8))(uVar3,*(undefined1 *)(param_1 + 0x84));
    FUN_006a54b0();
    return 1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2b8))(uVar3,*(undefined1 *)(param_1 + 0x84));
  }
  FUN_006a54b0();
  return 1;
}


