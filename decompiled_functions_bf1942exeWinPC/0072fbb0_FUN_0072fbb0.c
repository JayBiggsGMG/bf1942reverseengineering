// Function: FUN_0072fbb0
// Address: 0072fbb0


void __fastcall FUN_0072fbb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    uVar1 = FUN_0045baf0(*(int *)(param_1 + 0xc) << 2);
    *(undefined4 *)(param_1 + 0x44) = uVar1;
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        iVar2 = FUN_0045baf0(0x10);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_0078c600(0x1f);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x44) + iVar3 * 4) = uVar1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xc));
    }
  }
  return;
}


