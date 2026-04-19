// Function: FUN_007d0fa0
// Address: 007d0fa0


int __fastcall FUN_007d0fa0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = *(int **)(param_1 + 100);
  iVar5 = 0;
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar5 = piVar1[5];
    iVar3 = *(int *)(param_1 + 0x54);
    uVar6 = *piVar1 + 1;
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x58) - iVar3 >> 2) <= uVar6)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + uVar6 * 4);
    }
    if (iVar3 != 0) {
      iVar4 = *piVar1 * 4 + 4;
      do {
        iVar4 = iVar4 + 4;
        uVar6 = uVar6 + 1;
        if (*(char *)(iVar3 + 0x18) != '\0') {
          return (*(int *)(iVar3 + 0x14) - iVar5) + -10;
        }
        iVar3 = *(int *)(param_1 + 0x54);
      } while (((iVar3 != 0) && (uVar6 < (uint)(*(int *)(param_1 + 0x58) - iVar3 >> 2))) &&
              (iVar3 = *(int *)(iVar4 + iVar3), iVar3 != 0));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar2 = FUN_00804af0();
    }
  }
  return (iVar2 - iVar5) + -10;
}


