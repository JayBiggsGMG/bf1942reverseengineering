// Original: setArea
// Cleaned: setArea
// Address: 0x08393DA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::HeightMap::setArea(float, float, dice::ref2::geom::IHeightMap const&, float) */

void __thiscall
dice::ref2::geom::HeightMap::setArea
          (HeightMap *this,float param_1,float param_2,IHeightMap *param_3,float param_4)

{
  ushort uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  int local_1c;
  
  uVar5 = (int)ROUND(param_1) & *(uint *)(this + 0x28);
  uVar7 = (int)ROUND(param_2) & *(uint *)(this + 0x28);
  iVar3 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
  if (*(int *)(this + 0x1c) < (int)(iVar3 + uVar5)) {
    for (local_1c = 0; iVar3 = (**(code **)(*(int *)param_3 + 0x18))(param_3), local_1c < iVar3;
        local_1c = local_1c + 1) {
      uVar6 = local_1c + uVar7;
      puVar8 = (ushort *)
               (*(int *)(this + 0x2c) +
               (((uVar6 & *(uint *)(this + 0x28)) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f)) +
               uVar5) * 2);
      iVar3 = (**(code **)(*(int *)param_3 + 0x20))(param_3);
      iVar4 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
      fVar2 = _DAT_0869b7b4;
      puVar9 = (ushort *)(iVar3 + iVar4 * local_1c * 2);
      iVar4 = *(int *)(this + 0x1c) - uVar5;
      iVar3 = iVar4;
      if (0 < iVar4) {
        do {
          uVar1 = *puVar9;
          puVar9 = puVar9 + 1;
          *puVar8 = (ushort)(int)ROUND(((float)uVar1 * (param_4 - (float)*puVar8)) / fVar2 +
                                       (float)*puVar8);
          puVar8 = puVar8 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar3 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
      fVar2 = _DAT_0869b7b4;
      iVar3 = iVar3 - iVar4;
      puVar8 = (ushort *)
               (*(int *)(this + 0x2c) +
               ((uVar6 & *(uint *)(this + 0x28)) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f)) * 2
               );
      if (0 < iVar3) {
        do {
          uVar1 = *puVar9;
          puVar9 = puVar9 + 1;
          *puVar8 = (ushort)(int)ROUND(((float)uVar1 * (param_4 - (float)*puVar8)) / fVar2 +
                                       (float)*puVar8);
          puVar8 = puVar8 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  else {
    for (local_1c = 0; iVar3 = (**(code **)(*(int *)param_3 + 0x18))(param_3), local_1c < iVar3;
        local_1c = local_1c + 1) {
      puVar8 = (ushort *)
               (*(int *)(this + 0x2c) +
               (((local_1c + uVar7 & *(uint *)(this + 0x28)) <<
                ((byte)*(undefined4 *)(this + 0x24) & 0x1f)) + uVar5) * 2);
      iVar3 = (**(code **)(*(int *)param_3 + 0x20))(param_3);
      iVar4 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
      puVar9 = (ushort *)(iVar3 + iVar4 * local_1c * 2);
      for (iVar3 = 0; iVar4 = (**(code **)(*(int *)param_3 + 0x14))(param_3), iVar3 < iVar4;
          iVar3 = iVar3 + 1) {
        uVar1 = *puVar9;
        puVar9 = puVar9 + 1;
        *puVar8 = (ushort)(int)ROUND(((float)uVar1 * (param_4 - (float)*puVar8)) / _DAT_0869b7b4 +
                                     (float)*puVar8);
        puVar8 = puVar8 + 1;
      }
    }
  }
  return;
}

