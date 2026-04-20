// Original: drawFilledTriangle<dice::bf::ai::CellMap>
// Cleaned: ai::CellMap
// Address: 0x08606620


/* void dice::bf::ai::(anonymous
   namespace)::drawFilledTriangle<dice::bf::ai::CellMap>(dice::ref2::Vec2 const&, dice::ref2::Vec2
   const&, dice::ref2::Vec2 const&, dice::bf::ai::CellMap*, unsigned int) */

void dice::bf::ai::(anonymous_namespace)::drawFilledTriangle<dice::bf::ai::CellMap>
               (Vec2 *param_1,Vec2 *param_2,Vec2 *param_3,CellMap *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_2 + 4);
  if (fVar2 <= fVar1) {
    if (*(float *)(param_3 + 4) <= fVar2) {
      local_1c = *(float *)param_3;
      local_18 = *(float *)(param_3 + 4);
      local_24 = *(float *)param_2;
      local_20 = *(float *)(param_2 + 4);
    }
    else {
      local_1c = *(float *)param_2;
      local_18 = *(float *)(param_2 + 4);
      if (fVar1 < *(float *)(param_3 + 4)) {
        local_24 = *(float *)param_1;
        local_20 = *(float *)(param_1 + 4);
        goto LAB_0860668d;
      }
      local_24 = *(float *)param_3;
      local_20 = *(float *)(param_3 + 4);
    }
    fVar1 = *(float *)param_1;
    fVar2 = *(float *)(param_1 + 4);
  }
  else {
    if (*(float *)(param_3 + 4) <= fVar1) {
      local_1c = *(float *)param_3;
      local_18 = *(float *)(param_3 + 4);
      local_24 = *(float *)param_1;
      local_20 = *(float *)(param_1 + 4);
    }
    else {
      local_1c = *(float *)param_1;
      local_18 = *(float *)(param_1 + 4);
      if (fVar2 < *(float *)(param_3 + 4)) {
        local_24 = *(float *)param_2;
        local_20 = *(float *)(param_2 + 4);
LAB_0860668d:
        fVar1 = *(float *)param_3;
        fVar2 = *(float *)(param_3 + 4);
        goto LAB_08606698;
      }
      local_24 = *(float *)param_3;
      local_20 = *(float *)(param_3 + 4);
    }
    fVar1 = *(float *)param_2;
    fVar2 = *(float *)(param_2 + 4);
  }
LAB_08606698:
  local_4c = local_1c;
  local_50 = fVar1;
  local_28 = fVar2;
  if (0.0 < ((fVar2 - local_18) * local_24 + -(fVar1 - local_1c) * local_20) -
            ((fVar2 - local_18) * local_1c + -(fVar1 - local_1c) * local_18)) {
    local_28 = local_20;
    local_50 = local_24;
    local_24 = fVar1;
    local_20 = fVar2;
  }
  iVar3 = (int)ROUND(local_18);
  if (local_20 - local_18 < 1.0) {
    local_40 = local_24 - local_1c;
  }
  else {
    local_40 = (local_24 - local_1c) / (local_20 - local_18);
  }
  if (local_28 - local_18 < 1.0) {
    local_44 = local_50 - local_1c;
  }
  else {
    local_44 = (local_50 - local_1c) / (local_28 - local_18);
  }
  if (ABS(local_20 - local_28) < 1.0) {
    local_48 = local_24 - local_50;
  }
  else {
    local_48 = (local_24 - local_50) / (local_20 - local_28);
  }
  if ((int)ROUND(local_20) == iVar3) {
    if ((int)ROUND(local_28) == iVar3) {
      scanLine<dice::bf::ai::CellMap>
                ((int)ROUND(local_40 + local_1c),(int)ROUND(local_1c + local_44),iVar3,param_4,
                 param_5);
      return;
    }
    local_4c = local_24;
    local_50 = local_1c;
  }
  else if ((int)ROUND(local_28) != iVar3) {
    local_50 = local_1c;
    scanLine<dice::bf::ai::CellMap>
              ((int)ROUND((local_18 - (float)iVar3) * local_40 + local_1c),
               (int)ROUND(local_44 * (local_18 - (float)iVar3) + local_1c),iVar3,param_4,param_5);
  }
  while( true ) {
    iVar4 = iVar3 + 1;
    scanLine<dice::bf::ai::CellMap>((int)ROUND(local_4c),(int)ROUND(local_50),iVar3,param_4,param_5)
    ;
    fVar1 = (float)iVar4;
    if (local_20 < fVar1) {
      while (fVar1 < local_28) {
        local_4c = local_4c + local_48;
        local_50 = local_50 + local_44;
        scanLine<dice::bf::ai::CellMap>
                  ((int)ROUND(local_4c),(int)ROUND(local_50),iVar4,param_4,param_5);
        fVar1 = (float)(iVar4 + 1);
        iVar4 = iVar4 + 1;
      }
      return;
    }
    if (local_28 < fVar1) break;
    local_4c = local_4c + local_40;
    local_50 = local_50 + local_44;
    iVar3 = iVar4;
  }
  while (fVar1 < local_20) {
    local_4c = local_4c + local_40;
    local_50 = local_50 + local_48;
    scanLine<dice::bf::ai::CellMap>((int)ROUND(local_4c),(int)ROUND(local_50),iVar4,param_4,param_5)
    ;
    fVar1 = (float)(iVar4 + 1);
    iVar4 = iVar4 + 1;
  }
  return;
}

