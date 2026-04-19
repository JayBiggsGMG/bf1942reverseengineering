// Function: FUN_00687570
// Address: 00687570


void __fastcall FUN_00687570(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  puVar9 = *(undefined4 **)(param_1 + 0x348);
  for (uVar4 = *(int *)(param_1 + 0x34c) * *(int *)(param_1 + 0x34c) & 0x3fffffff; uVar4 != 0;
      uVar4 = uVar4 - 1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar9 = 0;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  FUN_00685e00();
  *(undefined4 *)(param_1 + 0x360) = 0;
  if (*(int *)(param_1 + 0x354) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x354));
  }
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x35c) = 0;
  iVar5 = *(int *)(param_1 + 0x37c);
  local_c = *(int *)(param_1 + 0x308) + iVar5;
  local_4 = *(int *)(param_1 + 0x308) - iVar5;
  iVar6 = *(int *)(param_1 + 0x30c) - iVar5;
  iVar5 = iVar5 + *(int *)(param_1 + 0x30c);
  iVar7 = local_4;
  local_8 = iVar5;
  if (iVar6 < iVar5) {
    do {
      iVar8 = iVar7;
      local_10 = iVar6;
      if (iVar7 < local_c) {
        do {
          iVar5 = FUN_006873e0(iVar7,iVar6);
          local_14 = iVar5;
          if ((iVar5 == 0) || (cVar2 = FUN_00687330(iVar5,param_1 + 0xe8), cVar2 == '\0')) {
            iVar5 = FUN_006864c0(iVar7,iVar6,param_1 + 0xe8);
            if (iVar5 != 0) {
              FUN_00685e60(iVar7,iVar6);
            }
            *(int *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) + 1;
          }
          else {
            *(int *)(iVar5 + 0x10) = iVar7;
            *(int *)(iVar5 + 0x14) = iVar6;
            iVar6 = *(int *)(param_1 + 0x354);
            if ((iVar6 == 0) ||
               ((uint)(*(int *)(param_1 + 0x35c) - iVar6 >> 2) <=
                (uint)(*(int *)(param_1 + 0x358) - iVar6 >> 2))) {
              FUN_0056dcd0(*(undefined4 *)(param_1 + 0x358),1,&local_14);
            }
            else {
              piVar3 = *(int **)(param_1 + 0x358);
              if (piVar3 != (int *)0x0) {
                *piVar3 = iVar5;
              }
              *(int **)(param_1 + 0x358) = piVar3 + 1;
            }
            iVar6 = *(int *)(param_1 + 0x34c);
            *(int *)(param_1 + 0x360) = *(int *)(param_1 + 0x360) + 1;
            local_14 = ((local_10 + *(int *)(param_1 + 0x338)) % iVar6) * iVar6;
            *(int *)(*(int *)(param_1 + 0x348) +
                    (local_14 + (*(int *)(param_1 + 0x338) + iVar7) % iVar6) * 4) = iVar5;
            iVar6 = local_10;
            if (*(int *)(iVar5 + 0x1c) == 2) {
              FUN_00685e60(iVar7,local_10);
              iVar6 = local_10;
            }
          }
          iVar7 = iVar7 + 1;
          iVar5 = local_8;
          iVar8 = local_4;
        } while (iVar7 < local_c);
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar8;
    } while (iVar6 < iVar5);
  }
  piVar3 = *(int **)(param_1 + 0x354);
  if (piVar3 != *(int **)(param_1 + 0x358)) {
    do {
      piVar1 = (int *)*piVar3;
      iVar5 = *(int *)(param_1 + 0x34c);
      iVar6 = piVar1[5] + iVar5;
      iVar7 = piVar1[4] + iVar5;
      iVar5 = *(int *)(*(int *)(param_1 + 0x348) +
                      (((iVar6 + *(int *)(param_1 + 0x338)) % iVar5) * iVar5 +
                      (iVar7 + -1 + *(int *)(param_1 + 0x338)) % iVar5) * 4);
      if (iVar5 == 0) {
        *(undefined4 *)(*piVar1 + 4) = 0;
      }
      else {
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar5 + 4);
      }
      iVar5 = *(int *)(param_1 + 0x34c);
      puVar9 = *(undefined4 **)
                (*(int *)(param_1 + 0x348) +
                (((iVar6 + *(int *)(param_1 + 0x338)) % iVar5) * iVar5 +
                (iVar7 + 1 + *(int *)(param_1 + 0x338)) % iVar5) * 4);
      if (puVar9 == (undefined4 *)0x0) {
        *(undefined4 *)(piVar1[1] + 4) = 0;
      }
      else {
        *(undefined4 *)(piVar1[1] + 4) = *puVar9;
      }
      iVar5 = *(int *)(param_1 + 0x34c);
      iVar5 = *(int *)(*(int *)(param_1 + 0x348) +
                      (((iVar6 + -1 + *(int *)(param_1 + 0x338)) % iVar5) * iVar5 +
                      (iVar7 + *(int *)(param_1 + 0x338)) % iVar5) * 4);
      if (iVar5 == 0) {
        *(undefined4 *)(*piVar1 + 8) = 0;
      }
      else {
        *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)(iVar5 + 4);
      }
      iVar5 = *(int *)(param_1 + 0x34c);
      puVar9 = *(undefined4 **)
                (*(int *)(param_1 + 0x348) +
                (((iVar6 + 1 + *(int *)(param_1 + 0x338)) % iVar5) * iVar5 +
                (iVar7 + *(int *)(param_1 + 0x338)) % iVar5) * 4);
      if (puVar9 == (undefined4 *)0x0) {
        *(undefined4 *)(piVar1[1] + 8) = 0;
      }
      else {
        *(undefined4 *)(piVar1[1] + 8) = *puVar9;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x358));
  }
  return;
}


