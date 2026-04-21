// Original: smoothArea
// Cleaned: smoothArea
// Address: 0x08394060


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::HeightMap::smoothArea(float, float, dice::ref2::geom::IHeightMap&, float) */

void __thiscall
dice::ref2::geom::HeightMap::smoothArea
          (HeightMap *this,float param_1,float param_2,IHeightMap *param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ushort *local_70;
  ushort *local_6c;
  int local_5c;
  int local_58;
  HeightMap local_4c [60];
  
  uVar11 = (int)ROUND(param_1) & *(uint *)(this + 0x28);
  uVar16 = (int)ROUND(param_2) & *(uint *)(this + 0x28);
  HeightMap(local_4c);
  createFromRect(local_4c,0,0,*(int *)(this + 0x1c),*(int *)(this + 0x20),this);
  iVar1 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
  if (*(int *)(this + 0x1c) < (int)(iVar1 + uVar11)) {
    local_58 = 0;
    while( true ) {
      iVar1 = (**(code **)(*(int *)param_3 + 0x18))(param_3);
      if (iVar1 <= local_58) break;
      uVar10 = local_58 + uVar16;
      local_6c = (ushort *)
                 (*(int *)(this + 0x2c) +
                 (((uVar10 & *(uint *)(this + 0x28)) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f))
                 + uVar11) * 2);
      iVar1 = (**(code **)(*(int *)param_3 + 0x20))(param_3);
      iVar2 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
      local_70 = (ushort *)(iVar1 + iVar2 * local_58 * 2);
      iVar1 = *(int *)(this + 0x1c) - uVar11;
      local_5c = 0;
      if (0 < iVar1) {
        iVar2 = uVar10 - 1;
        iVar15 = uVar10 + 1;
        do {
          if (*local_70 != 0) {
            iVar6 = local_5c + uVar11;
            iVar12 = iVar6 + -1;
            iVar7 = getHeight(local_4c,iVar12,uVar10);
            iVar3 = getHeight(local_4c,iVar12,iVar2);
            iVar4 = getHeight(local_4c,iVar12,iVar15);
            iVar5 = getHeight(local_4c,iVar6,iVar2);
            iVar9 = iVar6 + 1;
            iVar6 = getHeight(local_4c,iVar6,uVar10);
            iVar12 = getHeight(local_4c,iVar12,iVar15);
            iVar13 = getHeight(local_4c,iVar9,uVar10);
            iVar8 = getHeight(local_4c,iVar9,iVar2);
            iVar9 = getHeight(local_4c,iVar9,iVar15);
            *local_6c = (ushort)(int)ROUND(((float)*local_70 * param_4 *
                                           (float)(int)(((uint)(iVar9 + iVar12 + iVar7 + iVar3 +
                                                                                 iVar4 + iVar5 +
                                                                                 iVar6 + iVar13 +
                                                                        iVar8) / 9 & 0xffff) -
                                                       (uint)*local_6c)) / _DAT_0869b7b4 +
                                           (float)*local_6c);
          }
          local_6c = local_6c + 1;
          local_5c = local_5c + 1;
          local_70 = local_70 + 1;
        } while (local_5c < iVar1);
      }
      iVar2 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
      local_5c = 0;
      local_6c = (ushort *)
                 (*(int *)(this + 0x2c) +
                 ((uVar10 & *(uint *)(this + 0x28)) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f))
                 * 2);
      if (0 < iVar2 - iVar1) {
        iVar12 = uVar10 - 1;
        iVar15 = uVar10 + 1;
        do {
          if (*local_70 != 0) {
            iVar13 = local_5c + uVar11;
            iVar7 = iVar13 + -1;
            iVar3 = getHeight(local_4c,iVar7,uVar10);
            iVar4 = getHeight(local_4c,iVar7,iVar12);
            iVar5 = getHeight(local_4c,iVar7,iVar15);
            iVar6 = getHeight(local_4c,iVar13,iVar12);
            iVar14 = iVar13 + 1;
            iVar13 = getHeight(local_4c,iVar13,uVar10);
            iVar7 = getHeight(local_4c,iVar7,iVar15);
            iVar8 = getHeight(local_4c,iVar14,uVar10);
            iVar9 = getHeight(local_4c,iVar14,iVar12);
            iVar14 = getHeight(local_4c,iVar14,iVar15);
            *local_6c = (ushort)(int)ROUND(((float)*local_70 * param_4 *
                                           (float)(int)(((uint)(iVar14 + iVar7 + iVar3 + iVar4 +
                                                                                 iVar5 + iVar6 +
                                                                                 iVar13 + iVar8 +
                                                                         iVar9) / 9 & 0xffff) -
                                                       (uint)*local_6c)) / _DAT_0869b7b4 +
                                           (float)*local_6c);
          }
          local_6c = local_6c + 1;
          local_70 = local_70 + 1;
          local_5c = local_5c + 1;
        } while (local_5c < iVar2 - iVar1);
      }
      local_58 = local_58 + 1;
    }
  }
  else {
    local_58 = 0;
    while( true ) {
      iVar1 = (**(code **)(*(int *)param_3 + 0x18))(param_3);
      if (iVar1 <= local_58) break;
      uVar10 = local_58 + uVar16;
      local_6c = (ushort *)
                 (*(int *)(this + 0x2c) +
                 (((uVar10 & *(uint *)(this + 0x28)) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f))
                 + uVar11) * 2);
      iVar1 = (**(code **)(*(int *)param_3 + 0x20))(param_3);
      iVar2 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
      local_70 = (ushort *)(iVar1 + iVar2 * local_58 * 2);
      iVar2 = uVar10 + 1;
      iVar1 = uVar10 - 1;
      local_5c = 0;
      while( true ) {
        iVar15 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
        if (iVar15 <= local_5c) break;
        if (*local_70 != 0) {
          iVar5 = local_5c + uVar11;
          iVar15 = iVar5 + -1;
          iVar12 = getHeight(local_4c,iVar15,uVar10);
          iVar7 = getHeight(local_4c,iVar15,iVar1);
          iVar3 = getHeight(local_4c,iVar15,iVar2);
          iVar4 = getHeight(local_4c,iVar5,iVar1);
          iVar8 = iVar5 + 1;
          iVar5 = getHeight(local_4c,iVar5,uVar10);
          iVar15 = getHeight(local_4c,iVar15,iVar2);
          iVar6 = getHeight(local_4c,iVar8,uVar10);
          iVar13 = getHeight(local_4c,iVar8,iVar1);
          iVar8 = getHeight(local_4c,iVar8,iVar2);
          *local_6c = (ushort)(int)ROUND(((float)*local_70 * param_4 *
                                         (float)(int)(((uint)(iVar8 + iVar15 + iVar12 + iVar7 +
                                                                               iVar3 + iVar4 + iVar5
                                                                      + iVar6 + iVar13) / 9 & 0xffff
                                                      ) - (uint)*local_6c)) / _DAT_0869b7b4 +
                                         (float)*local_6c);
        }
        local_6c = local_6c + 1;
        local_70 = local_70 + 1;
        local_5c = local_5c + 1;
      }
      local_58 = local_58 + 1;
    }
  }
  ~HeightMap(local_4c);
  return;
}

