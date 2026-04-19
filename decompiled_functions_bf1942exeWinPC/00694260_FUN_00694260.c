// Function: FUN_00694260
// Address: 00694260


void __fastcall FUN_00694260(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x98) != 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar3 = 0;
      uVar2 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 0xc + *(int *)(param_1 + 0x98));
        if (iVar1 != 0) {
          FUN_0045bb60(iVar1);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x38;
      } while (uVar2 < *(uint *)(param_1 + 0x38));
    }
    FUN_0045bb60(*(undefined4 *)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}


