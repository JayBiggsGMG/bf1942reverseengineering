// Function: FUN_006782a0
// Address: 006782a0


void __fastcall FUN_006782a0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xac) != 0) {
    if (*(int *)(param_1 + 0x48) != 0) {
      iVar3 = 0;
      uVar2 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 8 + *(int *)(param_1 + 0xac));
        if (iVar1 != 0) {
          FUN_0045bb60(iVar1);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x28;
      } while (uVar2 < *(uint *)(param_1 + 0x48));
    }
    FUN_0045bb60(*(undefined4 *)(param_1 + 0xac));
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  return;
}


