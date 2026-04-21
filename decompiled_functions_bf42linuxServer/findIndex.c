// Original: findIndex
// Cleaned: findIndex
// Address: 0x083881B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::VertexHashTable::findIndex(dice::ref2::Vec3 const&, float) */

undefined4 __thiscall
dice::ref2::geom::VertexHashTable::findIndex(VertexHashTable *this,Vec3 *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_30;
  
  fVar1 = param_2 * param_2;
  uVar3 = (int)ROUND(_DAT_0866d614 * *(float *)(param_1 + 8)) +
          (int)ROUND(*(float *)param_1 * _DAT_0866d614) +
          (int)ROUND(*(float *)(param_1 + 4) * _DAT_0866d614) & 0xfff;
  for (local_30 = *(undefined4 **)(this + uVar3 * 0xc);
      local_30 != *(undefined4 **)(this + uVar3 * 0xc + 4); local_30 = local_30 + 4) {
    if ((*(float *)param_1 - (float)local_30[1]) * (*(float *)param_1 - (float)local_30[1]) +
        (*(float *)(param_1 + 4) - (float)local_30[2]) *
        (*(float *)(param_1 + 4) - (float)local_30[2]) +
        (*(float *)(param_1 + 8) - (float)local_30[3]) *
        (*(float *)(param_1 + 8) - (float)local_30[3]) < fVar1) goto LAB_0838827d;
  }
  iVar2 = uVar3 - 1;
  if (iVar2 < 0) {
    iVar2 = 0xfff;
  }
  for (local_30 = *(undefined4 **)(this + iVar2 * 0xc);
      local_30 != *(undefined4 **)(this + iVar2 * 0xc + 4); local_30 = local_30 + 4) {
    if ((*(float *)param_1 - (float)local_30[1]) * (*(float *)param_1 - (float)local_30[1]) +
        (*(float *)(param_1 + 4) - (float)local_30[2]) *
        (*(float *)(param_1 + 4) - (float)local_30[2]) +
        (*(float *)(param_1 + 8) - (float)local_30[3]) *
        (*(float *)(param_1 + 8) - (float)local_30[3]) < fVar1) goto LAB_0838827d;
  }
  local_30 = *(undefined4 **)(this + (iVar2 + 2U & (0xfff < (int)(iVar2 + 2U)) - 1) * 0xc);
  while( true ) {
    if (local_30 ==
        *(undefined4 **)(this + (iVar2 + 2U & (0xfff < (int)(iVar2 + 2U)) - 1) * 0xc + 4)) {
      return 0xffffffff;
    }
    if ((*(float *)param_1 - (float)local_30[1]) * (*(float *)param_1 - (float)local_30[1]) +
        (*(float *)(param_1 + 4) - (float)local_30[2]) *
        (*(float *)(param_1 + 4) - (float)local_30[2]) +
        (*(float *)(param_1 + 8) - (float)local_30[3]) *
        (*(float *)(param_1 + 8) - (float)local_30[3]) < fVar1) break;
    local_30 = local_30 + 4;
  }
LAB_0838827d:
  return *local_30;
}

