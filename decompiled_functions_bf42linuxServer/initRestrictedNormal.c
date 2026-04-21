// Original: initRestrictedNormal
// Cleaned: initRestrictedNormal
// Address: 0x085F9A80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarLocalSearch::initRestrictedNormal(dice::bf::ai::Vehicle*,
   dice::bf::ai::MapPos&, dice::bf::ai::MapPos const&, std::vector<std::pair<dice::ref2::Pos2,
   float>, std::allocator<std::pair<dice::ref2::Pos2, float> > > const&, float, float) */

undefined4 __thiscall
dice::bf::ai::AStarLocalSearch::initRestrictedNormal
          (AStarLocalSearch *this,Vehicle *param_1,MapPos *param_2,MapPos *param_3,vector *param_4,
          float param_5,float param_6)

{
  undefined4 uVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined2 uVar7;
  uint uVar6;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort in_FPUControlWord;
  float *local_188;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  double local_2c;
  ushort local_1e;
  
  *(undefined4 *)(this + 0x9c) = 1;
  *(int *)(this + 4) = (int)ROUND(ROUND(param_5));
  local_1e = in_FPUControlWord & 0xf3ff | 0x400;
  local_2c = (double)ROUND(param_5 * _DAT_086b84c4);
  *(int *)(this + 0x5c) = (int)ROUND(local_2c);
  *(Vehicle **)(this + 0x18) = param_1;
  *(int *)(this + 0x10) =
       4 << ((char)*(undefined4 *)(param_1 + 0xc4a8) - (char)*(undefined4 *)(param_1 + 0xc4a4) &
            0x1fU);
  *(undefined4 *)(this + 0x14) = 0x3ffe;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_3 + 4);
  uVar1 = *(undefined4 *)(param_3 + 8);
  this[0xa0] = (AStarLocalSearch)0x0;
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0x400;
  *(int *)(this + 0x54) = (int)ROUND(param_6);
  bVar4 = false;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  iVar10 = *(int *)(this + 0xb4);
  if (*(int *)(this + 0xb8) - iVar10 >> 4 == 0) {
    std::
    vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
    ::_M_fill_insert((vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                      *)(this + 0xb4),*(undefined4 *)(this + 0xb8),0,&local_3c);
  }
  else {
    for (iVar8 = iVar10; iVar8 != *(int *)(this + 0xb8); iVar8 = iVar8 + 0x10) {
    }
    *(uint *)(this + 0xb8) = *(int *)(this + 0xb8) - (*(int *)(this + 0xb8) - iVar10 & 0xfffffff0U);
  }
  local_188 = *(float **)param_4;
  do {
    if (local_188 == *(float **)(param_4 + 4)) {
      if ((bVar4) && (cVar5 = resolveStartPositionAgainstConstraints(this,param_4), cVar5 != '\0'))
      {
        *(undefined4 *)param_2 = *(undefined4 *)(this + 0x1c);
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(this + 0x20);
        *(undefined4 *)(param_2 + 8) = *(undefined4 *)(this + 0x24);
      }
      return 1;
    }
    local_3c = (int)ROUND(*local_188 + _DAT_086648e8);
    local_38 = (int)ROUND(local_188[1] + _DAT_086648e8);
    uVar7 = (undefined2)((uint)local_38 >> 0x10);
    if (0.0 < ROUND(local_188[2] - param_5)) {
      iVar10 = (int)ROUND(ROUND(local_188[2] - param_5));
      iVar8 = local_3c - *(int *)(this + 0x28);
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < iVar10) {
        iVar9 = local_38 - *(int *)(this + 0x30);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar10 <= iVar9) goto LAB_085f9de0;
        bVar3 = iVar9 + iVar8 < (int)ROUND(ROUND((local_188[2] - param_5) * _DAT_086b84c4));
      }
      else {
LAB_085f9de0:
        bVar3 = false;
      }
      uVar7 = 0;
      if (bVar3) {
        return 0;
      }
    }
    local_34 = (int)ROUND(ROUND(local_188[2]));
    uVar6 = CONCAT22(uVar7,in_FPUControlWord) & 0xfffff3ff;
    local_1e = (ushort)uVar6 | 0x400;
    local_2c = (double)ROUND(_DAT_086b84c4 * local_188[2]);
    local_30 = (int)ROUND(local_2c);
    piVar2 = *(int **)(this + 0xb8);
    if (piVar2 == *(int **)(this + 0xbc)) {
      std::
      vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
      ::_M_insert_aux((vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                       *)(this + 0xb4),*(undefined4 *)(this + 0xb8),&local_3c,
                      CONCAT22((short)(uVar6 >> 0x10),CONCAT11(0xc,(char)in_FPUControlWord)));
    }
    else {
      iVar10 = 0;
      if (piVar2 != (int *)0x0) {
        *piVar2 = local_3c;
        piVar2[1] = local_38;
        piVar2[2] = local_34;
        piVar2[3] = local_30;
        iVar10 = *(int *)(this + 0xb8);
      }
      *(int *)(this + 0xb8) = iVar10 + 0x10;
    }
    if (!bVar4) {
      iVar10 = local_3c - *(int *)(this + 0x1c);
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < local_34) {
        iVar8 = local_38 - *(int *)(this + 0x24);
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (local_34 <= iVar8) goto LAB_085f9ee7;
        bVar3 = iVar8 + iVar10 < local_30;
      }
      else {
LAB_085f9ee7:
        bVar3 = false;
      }
      if (bVar3) {
        bVar4 = true;
      }
    }
    local_188 = local_188 + 3;
  } while( true );
}

