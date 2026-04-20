/*
 * Program: BF1942_r.exe
 * Function: FUN_0096a879
 * Entry: 0096a879
 * Naming: address-based
 */


void FUN_0096a879(undefined4 param_1,int param_2,ushort param_3)

{
  bool bVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  char cStack0000000f;
  int local_1c;
  int local_10;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 4) == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 1;
  }
  local_1c = local_1c / 3;
  FUN_0096a2d0(local_1c);
  iVar6 = param_3 + 1;
  FUN_0096a6cc(iVar6,0);
  iVar7 = 0;
  iVar4 = 0;
  if (iVar6 != 0) {
    do {
      *(undefined4 *)(*(int *)(param_2 + 4) + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  if (0 < local_1c) {
    do {
      iVar6 = *(int *)(in_ECX + 4);
      uVar9 = (uint)*(ushort *)(iVar7 + iVar6);
      bVar1 = false;
      uVar8 = (uint)*(ushort *)(iVar7 + 2 + iVar6);
      uVar5 = (uint)*(ushort *)(iVar7 + 4 + iVar6);
      iVar7 = iVar7 + 6;
      cStack0000000f = '\x01';
      cVar3 = FUN_00968738(uVar9,uVar8,uVar5);
      if (cVar3 == '\0') {
        iVar6 = thunk_FUN_00494e6c(0x18);
        if (iVar6 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = FUN_009684d7(uVar9,uVar8,uVar5);
        }
        local_10 = FUN_00969471(uVar8);
        if (local_10 == 0) {
          cStack0000000f = '\0';
          iVar6 = thunk_FUN_00494e6c(0x1c);
          if (iVar6 == 0) {
            local_10 = 0;
          }
          else {
            local_10 = FUN_009684fc(uVar9,uVar8);
          }
          *(undefined4 *)(local_10 + 0x14) = *(undefined4 *)(uVar9 * 4 + *(int *)(param_2 + 4));
          *(undefined4 *)(local_10 + 0x18) = *(undefined4 *)(*(int *)(param_2 + 4) + uVar8 * 4);
          *(int *)(uVar9 * 4 + *(int *)(param_2 + 4)) = local_10;
          *(int *)(*(int *)(param_2 + 4) + uVar8 * 4) = local_10;
          *(undefined4 *)(local_10 + 4) = local_8;
        }
        else if (*(int *)(local_10 + 8) == 0) {
          *(undefined4 *)(local_10 + 8) = local_8;
          bVar1 = true;
        }
        else {
          printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
        }
        bVar10 = false;
        iVar6 = FUN_00969471(uVar5);
        if (iVar6 == 0) {
          cStack0000000f = '\0';
          iVar6 = thunk_FUN_00494e6c(0x1c);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = FUN_009684fc(uVar8,uVar5);
          }
          *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(uVar8 * 4 + *(int *)(param_2 + 4));
          *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(uVar5 * 4 + *(int *)(param_2 + 4));
          *(int *)(uVar8 * 4 + *(int *)(param_2 + 4)) = iVar6;
          *(int *)(uVar5 * 4 + *(int *)(param_2 + 4)) = iVar6;
          *(undefined4 *)(iVar6 + 4) = local_8;
        }
        else {
          bVar10 = *(int *)(iVar6 + 8) == 0;
          if (bVar10) {
            *(undefined4 *)(iVar6 + 8) = local_8;
          }
          else {
            printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
          }
        }
        uVar2 = local_8;
        iVar4 = FUN_00969471(uVar9);
        if (iVar4 == 0) {
          iVar6 = thunk_FUN_00494e6c(0x1c);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = FUN_009684fc(uVar5,uVar9);
          }
          *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(uVar5 * 4 + *(int *)(param_2 + 4));
          *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(uVar9 * 4 + *(int *)(param_2 + 4));
          *(int *)(uVar5 * 4 + *(int *)(param_2 + 4)) = iVar6;
          *(int *)(uVar9 * 4 + *(int *)(param_2 + 4)) = iVar6;
          *(undefined4 *)(iVar6 + 4) = uVar2;
        }
        else {
          bVar11 = *(int *)(iVar4 + 8) == 0;
          if (bVar11) {
            *(undefined4 *)(iVar4 + 8) = uVar2;
          }
          else {
            printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
          }
          if ((cStack0000000f != '\0') && (cVar3 = FUN_009694c8(uVar2,param_1), cVar3 != '\0')) {
            thunk_FUN_00494f3a(uVar2);
            if (bVar1) {
              *(undefined4 *)(local_10 + 8) = 0;
            }
            if (bVar10) {
              *(undefined4 *)(iVar6 + 8) = 0;
            }
            if (bVar11) {
              *(undefined4 *)(iVar4 + 8) = 0;
            }
            goto LAB_0096aab4;
          }
        }
        FUN_0096a631(&local_8);
      }
LAB_0096aab4:
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  return;
}


