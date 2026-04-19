// Function: FUN_0078fef0
// Address: 0078fef0


void __fastcall FUN_0078fef0(int param_1)

{
  char cVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 8) != '\0') {
    cVar1 = (**(code **)(*DAT_00a89778 + 0x6c))();
    if (cVar1 != '\0') {
      for (uVar2 = 0;
          (*(int *)(param_1 + 0x3c) != 0 &&
          (uVar2 < (uint)(*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2)));
          uVar2 = uVar2 + 1) {
        FUN_007bdbd0();
      }
    }
    *(undefined1 *)(param_1 + 8) = 0;
    FUN_007b4d70(10,param_1 + 0x10);
  }
  cVar1 = (**(code **)(*DAT_00a89778 + 0x6c))();
  if (cVar1 != '\0') {
    for (uVar2 = 0;
        (*(int *)(param_1 + 0x3c) != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2)));
        uVar2 = uVar2 + 1) {
      FUN_007be230();
    }
  }
  return;
}


