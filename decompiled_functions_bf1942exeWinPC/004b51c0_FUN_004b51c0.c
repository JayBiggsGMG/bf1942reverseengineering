// Function: FUN_004b51c0
// Address: 004b51c0


void __fastcall FUN_004b51c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  FUN_004afba0(0,0);
  FUN_004afba0((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) + 1,0);
  piVar1 = *(int **)(param_1 + 0x18);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)(*(int *)(param_1 + 0x24) + piVar2[4] * 4);
    *piVar1 = *piVar1 + 1;
    FUN_00742f70();
    piVar1 = *(int **)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  return;
}


