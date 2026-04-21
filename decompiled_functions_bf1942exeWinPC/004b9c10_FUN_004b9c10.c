// Function: FUN_004b9c10
// Address: 004b9c10


undefined4 __fastcall FUN_004b9c10(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  uVar6 = *(int *)(param_1 + 0x80) + 1U & 0x8000001f;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xffffffe0) + 1;
  }
  uVar2 = *(uint *)(param_1 + 0x78) & 0x8000001f;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xffffffe0) + 1;
  }
  if (uVar6 != uVar2) {
    iVar3 = *(int *)(param_1 + 0x9c + uVar6 * 4);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 8) != 0) {
        do {
          iVar4 = 0;
          if (*(int **)(iVar3 + 4) != (int *)0x0) {
            iVar4 = **(int **)(iVar3 + 4);
          }
          piVar1 = *(int **)(iVar4 + 8);
          (**(code **)(*piVar1 + 0xc))(param_1 + 0xc);
          (**(code **)(*piVar1 + 4))(1);
          iVar3 = *(int *)(param_1 + 0x9c + uVar6 * 4);
          piVar1 = *(int **)(iVar3 + 4);
          if (piVar1 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)*piVar1;
          }
          if (piVar5 != piVar1) {
            *(int *)piVar5[1] = *piVar5;
            *(int *)(*piVar5 + 4) = piVar5[1];
            FUN_0045bb60(piVar5);
            *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
          }
          iVar3 = *(int *)(param_1 + 0x9c + uVar6 * 4);
        } while (*(int *)(iVar3 + 8) != 0);
      }
      if (*(int *)(param_1 + 0x9c + uVar6 * 4) != 0) {
        FUN_004b9a30(1);
      }
      *(uint *)(param_1 + 0x80) = uVar6;
      return 1;
    }
  }
  return 0;
}


