// Function: FUN_0069a760
// Address: 0069a760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0069a760(int param_1,float param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined2 local_50 [2];
  undefined4 local_4c;
  undefined1 local_48 [8];
  float local_40 [3];
  undefined2 local_34;
  ushort local_32;
  undefined2 local_30;
  ushort local_2e;
  float local_2c;
  float local_28;
  float local_24 [3];
  undefined2 local_18;
  ushort local_16;
  undefined2 local_14;
  ushort local_12;
  float local_10;
  
  piVar1 = (int *)**(int **)(param_1 + 4);
  if (piVar1 != *(int **)(param_1 + 4)) {
    local_4c = 0;
    do {
      pfVar6 = (float *)piVar1[4];
      pfVar11 = local_24;
      for (iVar8 = 7; pfVar6 = pfVar6 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar11 = *pfVar6;
        pfVar11 = pfVar11 + 1;
      }
      fVar2 = local_24[0] * param_2;
      fVar12 = (float10)_CIfmod();
      if ((float10)_DAT_008d1a58 <= fVar12) {
        fVar2 = fVar2 + _DAT_008c53c8;
      }
      dVar13 = floor((double)fVar2);
      fVar2 = local_24[1] * param_2;
      fVar12 = (float10)_CIfmod();
      if ((float10)_DAT_008d1a58 <= fVar12) {
        fVar2 = fVar2 + _DAT_008c53c8;
      }
      dVar14 = floor((double)fVar2);
      fVar2 = local_24[2] * param_2;
      fVar12 = (float10)_CIfmod();
      if ((float10)_DAT_008d1a58 <= fVar12) {
        fVar2 = fVar2 + _DAT_008c53c8;
      }
      dVar15 = floor((double)fVar2);
      fVar2 = local_10 * param_2;
      fVar12 = (float10)_CIfmod();
      if ((float10)_DAT_008d1a58 <= fVar12) {
        fVar2 = fVar2 + _DAT_008c53c8;
      }
      dVar16 = floor((double)fVar2);
      uVar5 = local_12;
      uVar4 = local_16;
      uVar3 = (uint)local_16;
      uVar9 = (uint)local_12;
      fVar2 = (float)(int)(uVar9 - uVar3) * param_2;
      fVar12 = (float10)_CIfmod();
      if ((float10)_DAT_008d1a58 <= fVar12) {
        fVar2 = fVar2 + _DAT_008c53c8;
      }
      dVar17 = floor((double)fVar2);
      local_30 = local_14;
      local_34 = local_18;
      local_32 = uVar4;
      local_2e = uVar5;
      local_28 = (float)dVar17 * param_3;
      if ((float)dVar17 * param_3 == _DAT_008c41ac) {
        local_28 = (float)(int)(uVar9 - uVar3);
      }
      local_40[0] = (float)dVar13 * param_3;
      local_40[1] = (float)dVar14 * param_3;
      local_40[2] = (float)dVar15 * param_3;
      local_2c = (float)dVar16 * param_3;
      pfVar6 = (float *)FUN_0045baf0();
      if (pfVar6 == (float *)0x0) {
        pfVar6 = (float *)0x0;
      }
      else {
        *(undefined2 *)pfVar6 = *(undefined2 *)(piVar1 + 3);
        pfVar10 = local_40;
        pfVar11 = pfVar6;
        for (iVar8 = 7; pfVar11 = pfVar11 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar11 = *pfVar10;
          pfVar10 = pfVar10 + 1;
        }
      }
      local_50[0] = *(undefined2 *)(piVar1 + 3);
      piVar7 = (int *)FUN_00498300(local_48,local_50);
      *(float **)(*piVar7 + 0x10) = pfVar6;
      FUN_00742f70();
    } while (piVar1 != (int *)*(int *)(param_1 + 4));
  }
  return;
}


