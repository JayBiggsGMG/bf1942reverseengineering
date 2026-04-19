// Function: FUN_007cd460
// Address: 007cd460


/* WARNING: Removing unreachable block (ram,0x007ccc06) */
/* WARNING: Removing unreachable block (ram,0x007ccc74) */

void __fastcall FUN_007cd460(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iStack_4;
  
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 == 0)) {
    return;
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x58));
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x58));
  }
  piVar5 = *(int **)(param_1 + 0x14);
  iStack_4 = param_1;
  if (piVar5 != *(int **)(param_1 + 0x18)) {
    do {
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        if (DAT_0095ab90 == 0x34) {
          puVar3 = (undefined4 *)(iVar2 + -4);
          puVar1 = puVar3;
          if (DAT_0095aba4 != (undefined4 *)0x0) {
            *DAT_0095aba8 = puVar3;
            puVar3 = (undefined4 *)*DAT_0095aba8;
            puVar1 = DAT_0095aba4;
          }
          DAT_0095aba4 = puVar1;
          DAT_0095aba8 = puVar3;
          *puVar3 = 0;
        }
        else {
          FUN_0045bb60(iVar2);
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_1 + 0x18));
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (((iVar2 != 0) && (*(int *)(param_1 + 0x18) - iVar2 >> 2 != 0)) &&
     (iVar2 != *(int *)(param_1 + 0x18))) {
    *(int *)(param_1 + 0x18) = iVar2;
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x30) = 0;
  iStack_4 = 0;
  if (iVar2 != 0) {
    uVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
    if (uVar4 != 0) {
      if (uVar4 < 2) {
        return;
      }
      if (iVar2 + 4 == *(int *)(param_1 + 8)) {
        return;
      }
      *(int *)(param_1 + 8) = iVar2 + 4;
      return;
    }
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 8) - iVar2 >> 2;
      goto LAB_007ccc44;
    }
  }
  iVar2 = 0;
LAB_007ccc44:
  FUN_0056dcd0(*(undefined4 *)(param_1 + 8),1 - iVar2,&iStack_4);
  return;
}


