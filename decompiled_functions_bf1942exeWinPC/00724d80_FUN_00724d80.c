// Function: FUN_00724d80
// Address: 00724d80


void __thiscall FUN_00724d80(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  bVar7 = (byte)*(undefined4 *)(param_1 + 0x10);
  uVar9 = *param_2 >> (bVar7 & 0x1f);
  iVar10 = *param_3 >> (bVar7 & 0x1f);
  iVar8 = param_3[2] >> (bVar7 & 0x1f);
  uVar3 = param_2[2] >> (bVar7 & 0x1f);
  if (iVar10 <= (int)uVar9) {
    iVar10 = iVar10 + *(int *)(param_1 + 0x14);
  }
  if (iVar8 <= (int)uVar3) {
    iVar8 = iVar8 + *(int *)(param_1 + 0x1c);
  }
  do {
    uVar2 = uVar9;
    if (iVar8 < (int)uVar3) {
      return;
    }
    for (; (int)uVar2 <= iVar10; uVar2 = uVar2 + 1) {
      iVar11 = ((*(int *)(param_1 + 0x1c) - 1U & uVar3) <<
               ((byte)*(undefined4 *)(param_1 + 0x18) & 0x1f)) +
               (*(int *)(param_1 + 0x14) - 1U & uVar2);
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar11 * 4);
      for (piVar4 = *(int **)(param_1 + 0x3c); piVar4 != *(int **)(param_1 + 0x40);
          piVar4 = piVar4 + 1) {
        if (*piVar4 == iVar1) {
          if (-1 < (int)piVar4 - (int)*(int **)(param_1 + 0x3c) >> 2) {
            uVar5 = (**(code **)(**(int **)(param_1 + 100) + 0x10))(*(int *)(param_1 + 4) << 2);
            *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar11 * 4) = uVar5;
            iVar6 = 0;
            if (0 < *(int *)(param_1 + 4)) {
              do {
                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x34) + iVar11 * 4) + iVar6 * 4) =
                     *(undefined4 *)(iVar1 + iVar6 * 4);
                iVar6 = iVar6 + 1;
              } while (iVar6 < *(int *)(param_1 + 4));
            }
          }
          break;
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


