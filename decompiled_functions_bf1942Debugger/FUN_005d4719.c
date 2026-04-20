/*
 * Program: BF1942_r.exe
 * Function: FUN_005d4719
 * Entry: 005d4719
 * Naming: address-based
 */


void FUN_005d4719(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  float10 fVar11;
  int *local_30;
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  int local_1c;
  uint local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = *(int *)(in_ECX + 0x3c);
  if ((*(byte *)(local_8 + 4) & 1) == 0) {
    iVar10 = *(int *)(in_ECX + 0x28);
    local_18 = iVar10 + 1U & 0xf;
    *(uint *)(in_ECX + 0x28) = local_18;
    local_1c = iVar10;
    if (*(int *)(local_8 + 0x50) == 0) {
      iVar9 = local_18 * 0x88;
      local_10 = iVar9;
      uVar5 = thunk_FUN_004274dd();
      thunk_FUN_004a0cb6(uVar5);
      iVar10 = iVar10 * 0x88;
      local_c = iVar10;
      iVar6 = memcmp((void *)(*(int *)(in_ECX + 0x4c) + 0x3c + iVar9),
                     (void *)(iVar10 + 0x3c + *(int *)(in_ECX + 0x4c)),0x10);
      if (iVar6 != 0) {
        *param_1 = *param_1 | 4;
      }
      iVar6 = thunk_FUN_004274dd();
      uVar5 = *(undefined4 *)(iVar6 + 0x38);
      uVar2 = *(undefined4 *)(iVar6 + 0x30);
      puVar1 = (undefined4 *)(iVar9 + 8 + *(int *)(in_ECX + 0x4c));
      puVar1[1] = *(undefined4 *)(iVar6 + 0x34);
      *puVar1 = uVar2;
      puVar1[2] = uVar5;
      cVar3 = thunk_FUN_0046e1a8(iVar10 + 8 + *(int *)(in_ECX + 0x4c));
      if (cVar3 == '\0') {
        *param_1 = *param_1 | 1;
      }
      local_14 = *(int **)(*(int *)(in_ECX + 0x3c) + 0x60);
      if (local_14 != (int *)0x0) {
        puVar7 = (undefined4 *)(**(code **)(*local_14 + 0x38))();
        iVar10 = local_10;
        puVar1 = (undefined4 *)(iVar9 + 0x14 + *(int *)(in_ECX + 0x4c));
        *puVar1 = *puVar7;
        puVar1[1] = puVar7[1];
        puVar1[2] = puVar7[2];
        cVar3 = thunk_FUN_0046e1a8(local_c + 0x14 + *(int *)(in_ECX + 0x4c));
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 2;
        }
        puVar7 = (undefined4 *)(**(code **)(*local_14 + 0x78))();
        iVar6 = local_10;
        puVar1 = (undefined4 *)(iVar10 + 0x20 + *(int *)(in_ECX + 0x4c));
        *puVar1 = *puVar7;
        puVar1[1] = puVar7[1];
        puVar1[2] = puVar7[2];
        cVar3 = thunk_FUN_0046e1a8(local_c + 0x20 + *(int *)(in_ECX + 0x4c));
        if (cVar3 == '\0') {
          *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 2;
        }
        puVar7 = (undefined4 *)(**(code **)(*local_14 + 0x80))();
        puVar1 = (undefined4 *)(iVar6 + 0x2c + *(int *)(in_ECX + 0x4c));
        *puVar1 = *puVar7;
        puVar1[1] = puVar7[1];
        puVar1[2] = puVar7[2];
        cVar3 = thunk_FUN_0046e1a8(local_c + 0x2c + *(int *)(in_ECX + 0x4c));
        if (cVar3 == '\0') {
          *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 4;
        }
      }
    }
    iVar10 = local_18 * 0x88;
    iVar6 = local_1c * 0x88;
    *(undefined4 *)(iVar10 + 0x6c + *(int *)(in_ECX + 0x4c)) = *(undefined4 *)(local_8 + 0x2b4);
    if (*(float *)(*(int *)(in_ECX + 0x4c) + 0x6c + iVar10) !=
        *(float *)(iVar6 + 0x6c + *(int *)(in_ECX + 0x4c))) {
      *param_1 = *param_1 | 8;
    }
    *(undefined4 *)(iVar10 + 0x68 + *(int *)(in_ECX + 0x4c)) = *(undefined4 *)(local_8 + 0x2b0);
    if (*(float *)(*(int *)(in_ECX + 0x4c) + 0x68 + iVar10) !=
        *(float *)(iVar6 + 0x68 + *(int *)(in_ECX + 0x4c))) {
      *param_1 = *param_1 | 0x10;
    }
    *(undefined1 *)(iVar10 + 0x38 + *(int *)(in_ECX + 0x4c)) = *(undefined1 *)(local_8 + 0x5e8);
    *(undefined1 *)(iVar10 + 0x39 + *(int *)(in_ECX + 0x4c)) = *(undefined1 *)(local_8 + 0x5e9);
    local_1c = *(int *)(in_ECX + 0x4c) + iVar10;
    iVar9 = *(int *)(in_ECX + 0x4c) + iVar6;
    if ((*(char *)(local_1c + 0x38) != *(char *)(iVar9 + 0x38)) ||
       (*(char *)(local_1c + 0x39) != *(char *)(iVar9 + 0x39))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 0x10;
    }
    uVar5 = FUN_006afd99(local_28,local_24,local_20);
    *(undefined4 *)(iVar10 + 0x70 + *(int *)(in_ECX + 0x4c)) = uVar5;
    if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x70 + iVar10) !=
        *(int *)(iVar6 + 0x70 + *(int *)(in_ECX + 0x4c))) {
      *param_1 = *param_1 | 0x20;
    }
    uVar5 = FUN_006afd99(local_28,local_24,local_20);
    *(undefined4 *)(iVar10 + 0x74 + *(int *)(in_ECX + 0x4c)) = uVar5;
    if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x74 + iVar10) !=
        *(int *)(iVar6 + 0x74 + *(int *)(in_ECX + 0x4c))) {
      *param_1 = *param_1 | 0x40;
    }
    piVar8 = (int *)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))(0xc4a4,0xc4a4);
    if (piVar8 != (int *)0x0) {
      fVar11 = (float10)(**(code **)(*piVar8 + 0x1c))();
      FUN_0050c9af((float)fVar11);
      uVar5 = FUN_00921ea8();
      *(undefined4 *)(iVar10 + 0x78 + *(int *)(in_ECX + 0x4c)) = uVar5;
      if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x78 + iVar10) !=
          *(int *)(iVar6 + 0x78 + *(int *)(in_ECX + 0x4c))) {
        *(byte *)param_1 = (byte)*param_1 | 0x80;
      }
    }
    *(undefined4 *)(iVar10 + 0x7c + *(int *)(in_ECX + 0x4c)) = *(undefined4 *)(local_8 + 1000);
    if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x7c + iVar10) !=
        *(int *)(iVar6 + 0x7c + *(int *)(in_ECX + 0x4c))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 1;
    }
    uVar4 = FUN_0056ac94();
    *(undefined2 *)(iVar10 + 0x82 + *(int *)(in_ECX + 0x4c)) = uVar4;
    if (*(short *)(*(int *)(in_ECX + 0x4c) + 0x82 + iVar10) !=
        *(short *)(iVar6 + 0x82 + *(int *)(in_ECX + 0x4c))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 8;
    }
    if (*(int *)(*(int *)(in_ECX + 0x3c) + 0x5b0) == 0) {
      *(undefined1 *)(iVar10 + 0x84 + *(int *)(in_ECX + 0x4c)) = 0;
    }
    else {
      *(undefined1 *)(iVar10 + 0x84 + *(int *)(in_ECX + 0x4c)) = 1;
    }
    FUN_005d46dd(local_8 + 0x138);
    if (local_2c == 0) {
      *(undefined1 *)(iVar10 + 0x85 + *(int *)(in_ECX + 0x4c)) = 0;
    }
    else {
      iVar9 = 0;
      if (local_30 != (int *)0x0) {
        iVar9 = *local_30;
      }
      *(undefined1 *)(iVar10 + 0x85 + *(int *)(in_ECX + 0x4c)) =
           *(undefined1 *)(*(int *)(iVar9 + 8) + 0x13c);
    }
    if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x85 + iVar10) !=
        *(char *)(iVar6 + 0x85 + *(int *)(in_ECX + 0x4c))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 0x20;
    }
    FUN_0056e156();
  }
  return;
}


