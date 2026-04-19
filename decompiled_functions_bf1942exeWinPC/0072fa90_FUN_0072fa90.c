// Function: FUN_0072fa90
// Address: 0072fa90


void __fastcall FUN_0072fa90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar1 = FUN_0045baf0(*(int *)(param_1 + 0xc) << 2);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        uVar1 = FUN_0045baf0(*(int *)(param_1 + 0x10) << 2);
        *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar3 * 4) = uVar1;
        iVar2 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          do {
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + iVar3 * 4) + iVar2 * 4) = 0;
            iVar2 = iVar2 + 1;
          } while (iVar2 < *(int *)(param_1 + 0x10));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xc));
    }
    uVar1 = FUN_0045baf0(*(int *)(param_1 + 0xc) << 2);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar3 * 4) = 0xffffffff;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xc));
    }
  }
  return;
}


