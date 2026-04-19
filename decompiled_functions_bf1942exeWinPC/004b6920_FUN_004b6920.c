// Function: FUN_004b6920
// Address: 004b6920


void __fastcall FUN_004b6920(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  piVar1 = *(int **)(param_1 + 0x150);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = FUN_008373b0();
    if ((iVar3 != 0) && (iVar4 = FUN_00412340(), 4 < iVar4)) {
      iVar4 = FUN_00412340();
      while (4 < iVar4) {
        iVar4 = *(int *)(iVar3 + 0x180);
        if (*(int *)(iVar4 + 8) != 0) {
          piVar1 = *(int **)(iVar4 + 4);
          if (piVar1 == (int *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *piVar1;
          }
          *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar6 + 0x1c);
          iVar6 = 0;
          if (piVar1 != (int *)0x0) {
            iVar6 = *piVar1;
          }
          puVar8 = (undefined4 *)(iVar6 + 8);
          puVar9 = (undefined4 *)(iVar4 + 0x14);
          for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        piVar1 = *(int **)(iVar4 + 4);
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
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
        }
        iVar4 = FUN_00412340();
      }
      *(undefined4 *)(iVar3 + 0x1bc) = 0;
    }
    FUN_00742f70();
    piVar1 = *(int **)(param_1 + 0x150);
  }
  return;
}


