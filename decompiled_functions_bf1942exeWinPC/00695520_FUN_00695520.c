// Function: FUN_00695520
// Address: 00695520


void __fastcall FUN_00695520(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x99) = 0;
  if (*(char *)(param_1 + 0x98) != '\0') {
    if (*(int *)(param_1 + 0x44) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2;
    }
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + uVar2 * 4) + 0x30))();
        if (iVar1 == 0) goto LAB_00695598;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
    if (*(int *)(param_1 + 0x54) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2;
    }
    uVar2 = 0;
    if (uVar3 != 0) {
      while (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x54) + uVar2 * 4) + 0x44))(),
            iVar1 != 0) {
        uVar2 = uVar2 + 1;
        if (uVar3 <= uVar2) {
          return;
        }
      }
LAB_00695598:
      *(undefined1 *)(param_1 + 0x99) = 1;
    }
  }
  return;
}


