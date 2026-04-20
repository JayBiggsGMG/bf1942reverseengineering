// Original: initMap
// Cleaned: initMap
// Address: 0x0860B8F0


/* dice::bf::ai::ObjectMap::initMap(dice::ref2::geom::ICollisionMesh const*) */

undefined4 __thiscall dice::bf::ai::ObjectMap::initMap(ObjectMap *this,ICollisionMesh *param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float *local_194;
  float local_190;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar2 = (**(code **)(*(int *)param_1 + 0x18))(param_1);
  pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  if (uVar2 == 0) {
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    uVar4 = 0;
  }
  else {
    uVar9 = 1;
    pfVar5 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
    local_3c = *pfVar5;
    local_38 = pfVar5[1];
    local_34 = pfVar5[2];
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = local_34;
    if (1 < uVar2) {
      do {
        local_194 = pfVar3 + 4;
        if (*local_194 <= local_2c) {
          local_2c = *local_194;
        }
        local_190 = pfVar3[5];
        if (local_28 < local_190) {
          local_190 = local_28;
        }
        local_28 = local_190;
        local_190 = pfVar3[6];
        if (local_24 < local_190) {
          local_190 = local_24;
        }
        local_24 = local_190;
        fVar1 = *local_194;
        if (fVar1 <= local_3c) {
          fVar1 = local_3c;
        }
        local_190 = pfVar3[5];
        if (local_190 <= local_38) {
          local_190 = local_38;
        }
        local_38 = local_190;
        local_190 = pfVar3[6];
        if (local_190 <= local_34) {
          local_190 = local_34;
        }
        uVar9 = uVar9 + 1;
        local_34 = local_190;
        local_3c = fVar1;
        pfVar3 = local_194;
      } while (uVar9 < uVar2);
    }
    if (*(void **)(this + 4) != (void *)0x0) {
      operator_delete__(*(void **)(this + 4));
    }
    uVar9 = 0;
    if (uVar2 != 0) {
      do {
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar2);
    }
    *(float *)(this + 0x20) = local_2c;
    *(float *)(this + 0x24) = local_28;
    *(float *)(this + 0x28) = local_24;
    iVar10 = (int)ROUND((local_3c - local_2c) * MapPos::mInvScaleX);
    *(int *)(this + 8) = iVar10;
    iVar10 = iVar10 + 1;
    iVar8 = (int)ROUND((local_38 - local_28) * MapPos::mInvScaleY);
    *(int *)(this + 0xc) = iVar8;
    local_2c = local_2c * MapPos::mInvScaleX;
    fVar1 = (local_34 - local_24) * MapPos::mInvScaleZ;
    local_28 = local_28 * MapPos::mInvScaleY;
    local_24 = local_24 * MapPos::mInvScaleZ;
    *(int *)(this + 0xc) = iVar8 + 1;
    iVar8 = (int)ROUND(fVar1) + 1;
    *(int *)(this + 8) = iVar10;
    uVar2 = iVar10 * iVar8;
    *(int *)(this + 0x10) = iVar8;
    *(float *)(this + 0x14) = local_2c;
    *(float *)(this + 0x18) = local_28;
    *(float *)(this + 0x1c) = local_24;
    puVar6 = operator_new__(uVar2);
    puVar7 = puVar6;
    while (uVar2 = uVar2 - 1, uVar2 != 0xffffffff) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *(undefined1 **)(this + 4) = puVar6;
    uVar4 = 1;
  }
  return uVar4;
}

