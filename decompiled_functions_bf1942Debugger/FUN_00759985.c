/*
 * Program: BF1942_r.exe
 * Function: FUN_00759985
 * Entry: 00759985
 * Naming: address-based
 */


void FUN_00759985(int *param_1,undefined4 param_2,byte param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int in_ECX;
  int iVar13;
  float10 fVar14;
  int local_c;
  undefined4 *local_8;
  
  FUN_0076ff67();
  FUN_0076ff67();
  FUN_0076ff67();
  FUN_0076ff67();
  FUN_0076ff6b();
  iVar9 = (**(code **)(*param_1 + 0x5c))();
  fVar2 = *(float *)(iVar9 + 0x30);
  fVar3 = *(float *)(iVar9 + 0x34);
  fVar4 = *(float *)(iVar9 + 0x38);
  local_8 = (undefined4 *)0x0;
  FUN_00758e29(param_1,0,&local_8,0);
  for (puVar11 = local_8; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[4]) {
    iVar9 = puVar11[2];
    if (iVar9 != 0) {
      iVar13 = (1 << (param_3 & 0x1f)) << 8;
      local_c = iVar13;
      do {
        *(int *)(iVar9 + 0x38) = iVar13;
        puVar10 = (undefined4 *)FUN_007593e6(&local_c);
        uVar12 = *puVar10;
        fVar14 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x48))();
        FUN_0077045c(uVar12,*(undefined4 *)(in_ECX + 0x9c),*puVar11,puVar11[1],
                     *(undefined4 *)(in_ECX + 0xd4),(float)fVar14);
        iVar9 = *(int *)(iVar9 + 0x30);
      } while (iVar9 != 0);
    }
  }
  FUN_00695cfb();
  thunk_FUN_0049d498();
  thunk_FUN_0049de86();
  thunk_FUN_0049f2c2(3,3);
  puVar11 = local_8;
  if (*(int *)(in_ECX + 0x160) != 0) {
    thunk_FUN_0049eae5(2,1);
    uVar12 = thunk_FUN_0049c81d();
    FUN_006979d0(2,uVar12);
    FUN_0063ecd2();
    thunk_FUN_0049f2c2(1,3);
    FUN_00697d53();
    puVar11 = local_8;
  }
  for (; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[4]) {
    *(undefined1 *)(puVar11 + 3) = 0;
    FUN_00695cfb();
    FUN_00697d53();
    fVar1 = *(float *)(in_ECX + 0xd8);
    for (iVar9 = puVar11[2]; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x30)) {
      pfVar5 = *(float **)(iVar9 + 0x10);
      fVar6 = fVar2 - *pfVar5;
      fVar7 = fVar3 - pfVar5[1];
      fVar8 = fVar4 - pfVar5[2];
      fVar6 = ((fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) - pfVar5[3] * pfVar5[3]) *
              (1.0 / (fVar1 * fVar1));
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (*(int *)(iVar9 + 0x34) == 0) {
        fVar6 = 0.0;
      }
      (**(code **)(*DAT_00c549c4 + 400))(fVar6);
      FUN_00770077();
    }
    FUN_00695daa();
  }
  FUN_00695daa();
  (**(code **)(*DAT_00c549c4 + 400))(0xbf800000);
  return;
}


