// Function: FUN_0049d160
// Address: 0049d160


undefined4 __fastcall FUN_0049d160(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x24) = 1;
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    if (piVar2[4] != 0) {
      FUN_0045bb60(piVar2[4]);
      piVar2[4] = 0;
    }
    FUN_00742f70();
    piVar1 = *(int **)(param_1 + 0x44);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return 1;
}


