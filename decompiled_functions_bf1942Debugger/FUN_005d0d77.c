/*
 * Program: BF1942_r.exe
 * Function: FUN_005d0d77
 * Entry: 005d0d77
 * Naming: address-based
 */


void FUN_005d0d77(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int in_ECX;
  int iVar11;
  float10 fVar12;
  
  if ((*(byte *)(*(int *)(in_ECX + 0x3c) + 4) & 1) == 0) {
    iVar7 = *(int *)(in_ECX + 0x28);
    uVar5 = iVar7 + 1U & 0xf;
    iVar11 = uVar5 * 0x90;
    *(uint *)(in_ECX + 0x28) = uVar5;
    uVar6 = thunk_FUN_004274dd();
    thunk_FUN_004a0cb6(uVar6);
    iVar7 = iVar7 * 0x90;
    iVar8 = memcmp((void *)(*(int *)(in_ECX + 0x58) + 0x14 + iVar11),
                   (void *)(iVar7 + 0x14 + *(int *)(in_ECX + 0x58)),0x10);
    if (iVar8 != 0) {
      *param_1 = *param_1 | 1;
    }
    iVar8 = thunk_FUN_004274dd();
    uVar6 = *(undefined4 *)(iVar8 + 0x38);
    uVar2 = *(undefined4 *)(iVar8 + 0x30);
    puVar1 = (undefined4 *)(iVar11 + 8 + *(int *)(in_ECX + 0x58));
    puVar1[1] = *(undefined4 *)(iVar8 + 0x34);
    *puVar1 = uVar2;
    puVar1[2] = uVar6;
    iVar8 = *(int *)(in_ECX + 0x58) + iVar11;
    FUN_005d0bd3(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),
                 *(undefined4 *)(iVar8 + 0x10));
    cVar3 = thunk_FUN_0046e1a8(iVar7 + 8 + *(int *)(in_ECX + 0x58));
    if (cVar3 == '\0') {
      *param_1 = *param_1 | 2;
    }
    piVar10 = *(int **)(*(int *)(in_ECX + 0x3c) + 0x60);
    cVar3 = (**(code **)(*piVar10 + 0xe0))();
    if (cVar3 != '\0') {
      puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x38))();
      puVar1 = (undefined4 *)(iVar11 + 0x40 + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar1[2] = puVar9[2];
      cVar3 = thunk_FUN_0046e1a8(iVar7 + 0x40 + *(int *)(in_ECX + 0x58));
      if (cVar3 == '\0') {
        *param_1 = *param_1 | 4;
      }
      puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x78))();
      puVar1 = (undefined4 *)(iVar11 + 0x4c + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar1[2] = puVar9[2];
      cVar3 = thunk_FUN_0046e1a8(iVar7 + 0x4c + *(int *)(in_ECX + 0x58));
      if (cVar3 == '\0') {
        *param_1 = *param_1 | 0x20;
      }
      puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x3c))();
      puVar1 = (undefined4 *)(iVar11 + 100 + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar1[2] = puVar9[2];
      cVar3 = thunk_FUN_0046e1a8(iVar7 + 100 + *(int *)(in_ECX + 0x58));
      if (cVar3 == '\0') {
        *param_1 = *param_1 | 8;
      }
      puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x7c))();
      puVar1 = (undefined4 *)(iVar11 + 0x70 + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar1[2] = puVar9[2];
      cVar3 = thunk_FUN_0046e1a8(iVar7 + 0x70 + *(int *)(in_ECX + 0x58));
      if (cVar3 == '\0') {
        *param_1 = *param_1 | 0x40;
      }
      puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x80))();
      puVar1 = (undefined4 *)(iVar11 + 0x58 + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar1[2] = puVar9[2];
      cVar3 = thunk_FUN_0046e1a8(iVar7 + 0x58 + *(int *)(in_ECX + 0x58));
      if (cVar3 == '\0') {
        *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 1;
      }
      puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x84))();
      puVar1 = (undefined4 *)(iVar11 + 0x7c + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar1[2] = puVar9[2];
      cVar3 = thunk_FUN_0046e1a8(iVar7 + 0x7c + *(int *)(in_ECX + 0x58));
      if (cVar3 == '\0') {
        *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 2;
      }
      uVar4 = (**(code **)(*piVar10 + 0xcc))();
      *(undefined1 *)(iVar11 + 0x8c + *(int *)(in_ECX + 0x58)) = uVar4;
      if (*(char *)(*(int *)(in_ECX + 0x58) + 0x8c + iVar11) !=
          *(char *)(iVar7 + 0x8c + *(int *)(in_ECX + 0x58))) {
        *(byte *)param_1 = (byte)*param_1 | 0x80;
      }
    }
    piVar10 = (int *)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))(0xc4a4,0xc4a4);
    if (piVar10 != (int *)0x0) {
      fVar12 = (float10)(**(code **)(*piVar10 + 0x1c))();
      FUN_0050c9af((float)fVar12);
      uVar6 = FUN_00921ea8();
      *(undefined4 *)(iVar11 + 0x88 + *(int *)(in_ECX + 0x58)) = uVar6;
      if (*(int *)(*(int *)(in_ECX + 0x58) + 0x88 + iVar11) !=
          *(int *)(iVar7 + 0x88 + *(int *)(in_ECX + 0x58))) {
        *param_1 = *param_1 | 0x10;
      }
    }
    *(undefined1 *)(iVar11 + 0x8d + *(int *)(in_ECX + 0x58)) =
         *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x11a);
    if (*(char *)(*(int *)(in_ECX + 0x58) + 0x8d + iVar11) !=
        *(char *)(iVar7 + 0x8d + *(int *)(in_ECX + 0x58))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 4;
    }
  }
  return;
}


