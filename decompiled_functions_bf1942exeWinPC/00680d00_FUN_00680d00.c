// Function: FUN_00680d00
// Address: 00680d00


void __fastcall FUN_00680d00(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  FUN_005a2800();
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if (*(int *)(param_1 + 0x14c) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x14c));
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  piVar2 = (int *)(param_1 + 0x104);
  local_4 = 4;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_00699540();
      FUN_0045bb60(iVar1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  iVar1 = *(int *)(param_1 + 0x120);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + -4);
    if (-1 < iVar3 + -1) {
      do {
        FUN_00401fa0();
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_0045bb60(iVar1 + -4);
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x124);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + -4);
    if (-1 < iVar3 + -1) {
      do {
        FUN_006974c0();
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_0045bb60(iVar1 + -4);
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  if (*(int **)(param_1 + 0x160) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x160) + 4))();
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  return;
}


