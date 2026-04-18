// Function: FUN_00549ba0
// Address: 00549ba0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00549ba0(int *param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  char extraout_AL;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 auStack_c0 [48];
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [48];
  float fStack_50;
  float fStack_4c;
  int iStack_48;
  undefined4 auStack_40 [16];
  
  iVar1 = param_1[0x13];
  cVar3 = (**(code **)(param_1[0x47] + 0x60))();
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    puVar6 = auStack_40;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0040f660();
    uStack_90 = *(undefined4 *)(iVar1 + 0x208);
    uStack_88 = *(undefined4 *)(iVar1 + 0x210);
    fStack_8c = *(float *)(iVar1 + 0x20c) + (float)_DAT_008d1a58;
    FUN_0040d2e0(auStack_c0,auStack_40);
    iVar5 = (**(code **)(*param_1 + 0x34))();
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
    fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0x5c))(*puVar4,*(undefined4 *)(iVar5 + 8));
    if ((float10)fStack_4c < fVar7) {
      return 0;
    }
  }
  if (*(char *)(iVar1 + 0x242) != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    puVar6 = auStack_40;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0040f660();
    fVar10 = *(float *)(iVar1 + 0x208);
    iVar5 = *(int *)(iVar1 + 0x210);
    fVar2 = *(float *)(iVar1 + 0x20c) + (float)_DAT_008d1a58;
    fStack_50 = fVar10;
    fStack_4c = fVar2;
    iStack_48 = iVar5;
    FUN_0040d2e0(auStack_80,auStack_40);
    uVar8 = uStack_90;
    fVar9 = fStack_8c;
    uVar11 = uStack_88;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x34))(uStack_90,fStack_8c,uStack_88);
    FUN_00548b90(*puVar4,puVar4[1],puVar4[2],uVar8,fVar9,uVar11);
    if (extraout_AL == '\0') {
      fStack_50 = -fVar10;
      if ((((float)param_1[0x71] == _DAT_008c41ac) && ((float)param_1[0x72] == _DAT_008c41ac)) &&
         ((float)param_1[0x73] == _DAT_008c41ac)) {
        param_1[0x71] = (int)fStack_50;
        param_1[0x72] = (int)fVar2;
        param_1[0x73] = iVar5;
      }
      fStack_4c = fVar2;
      iStack_48 = iVar5;
      FUN_0040d2e0(auStack_80,auStack_40);
      uVar8 = uStack_90;
      fVar10 = fStack_8c;
      uVar11 = uStack_88;
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x34))(uStack_90,fStack_8c,uStack_88);
      cVar3 = FUN_00548b90(*puVar4,puVar4[1],puVar4[2],uVar8,fVar10,uVar11);
      if (cVar3 == '\0') {
        return 0;
      }
      *(undefined1 *)(param_1 + 0x74) = 1;
      return 1;
    }
  }
  return 1;
}


