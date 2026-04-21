// Original: __checkHigherLevelRestricted
// Cleaned: checkHigherLevelRestricted
// Address: 0x085FD860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarLocalSearch::__checkHigherLevelRestricted(int, int) const */

undefined4 __thiscall
dice::bf::ai::AStarLocalSearch::__checkHigherLevelRestricted
          (AStarLocalSearch *this,int param_1,int param_2)

{
  MapPos *this_00;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  longdouble lVar13;
  float fVar14;
  AStarLocalSearch *pAVar15;
  AStarLocalSearch *pAVar16;
  uint *local_1a0;
  uint *local_194;
  uint local_184;
  int *local_160;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  this_00 = *(MapPos **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  local_194 = *(uint **)(this + 0xb0);
  uVar8 = local_194[3];
  uVar3 = -1 << ((byte)uVar8 & 0x1f);
  uVar7 = *local_194 & uVar3;
  uVar3 = uVar3 & local_194[2];
  uVar12 = *(uint *)(*(int *)(this + 0x18) + 0xc4a8);
  if (uVar8 < *(uint *)(*(int *)(this + 0x18) + 0xc4a8)) {
    do {
      bVar6 = (byte)uVar12;
      local_1a0 = local_194;
      if (((((param_1 < 1) ||
            (uVar7 == ((-(1 << (bVar6 & 0x1f)) & *local_194) + (param_1 << (bVar6 & 0x1f))) -
                      (1 << ((byte)uVar8 & 0x1f)))) &&
           ((-1 < param_1 || (uVar7 == (-1 << (bVar6 & 0x1f) & *local_194))))) &&
          ((param_2 < 1 ||
           (uVar3 == ((-(1 << (bVar6 & 0x1f)) & local_194[2]) + (param_2 << (bVar6 & 0x1f))) -
                     (1 << ((byte)local_194[3] & 0x1f)))))) &&
         ((-1 < param_2 || (uVar3 == (-1 << (bVar6 & 0x1f) & local_194[2]))))) {
        uVar8 = -(1 << (bVar6 & 0x1f));
        local_184._0_1_ = bVar6 - 1;
        iVar5 = 1 << ((byte)local_184 & 0x1f);
        uVar11 = (*local_194 & uVar8) + (param_1 << (bVar6 & 0x1f)) + iVar5;
        uVar9 = (uVar8 & local_194[2]) + (param_2 << (bVar6 & 0x1f)) + iVar5;
        uVar8 = MapPos::mMaskX ^ 0xffffffff;
        *(uint *)this_00 = uVar11;
        bVar1 = false;
        *(uint *)(this_00 + 8) = uVar9;
        *(undefined4 *)(this_00 + 4) = 0;
        if (((uVar8 & uVar11) == 0) && (((MapPos::mMaskZ ^ 0xffffffff) & uVar9) == 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          pAVar15 = this;
          pAVar16 = this;
          piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(*(int *)(this + 0x18) + 0x34),uVar12)
          ;
          iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,this_00,pAVar15,pAVar16);
          if (iVar5 == 0) {
            if (this[0xa0] != (AStarLocalSearch)0x0) {
              bVar1 = false;
              cVar2 = MapPos::isInside(this_00,*(int *)this_00,*(int *)(this + 0x60),
                                       *(int *)(this + 0x6c));
              if ((cVar2 != '\0') &&
                 (cVar2 = MapPos::isInside(this_00,*(int *)(this_00 + 8),*(int *)(this + 0x68),
                                           *(int *)(this + 0x74)), cVar2 != '\0')) {
                bVar1 = true;
              }
              if (!bVar1) {
                local_1a0 = *(uint **)(this + 0xb0);
                goto LAB_085fd901;
              }
            }
            local_160 = *(int **)(this + 0xb4);
            goto LAB_085fdac2;
          }
          local_1a0 = *(uint **)(this + 0xb0);
        }
        else {
          local_1a0 = *(uint **)(this + 0xb0);
        }
      }
LAB_085fd901:
      local_184 = uVar12 - 1;
      local_194 = local_1a0;
      uVar8 = local_1a0[3];
      uVar12 = local_184;
    } while (uVar8 < local_184);
  }
  return 0;
LAB_085fdac2:
  if (local_160 == *(int **)(this + 0xb8)) {
    local_2c = 0;
    local_28 = 0.0;
    local_24 = 0;
    fVar14 = *(float *)(*(int *)(this + 0xb0) + 4);
    lVar13 = (longdouble)
             (**(code **)(*ref2::geom::terrainBase + 0x54))
                       (ref2::geom::terrainBase,(float)*(int *)this_00,(float)*(int *)(this_00 + 8),
                        &local_2c);
    *(float *)(this_00 + 4) = (float)lVar13;
    fVar14 = roundf((ABS(fVar14 - (float)lVar13) * _DAT_08674bc8 +
                    (_DAT_0866ebd4 - ABS(local_28)) * (_DAT_0866ebd4 - ABS(local_28)) *
                    _DAT_086b84c8) * _DAT_0868354c);
    *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
         (float)(uint)(((1 << (bVar6 & 0x1f)) +
                       *(int *)(uVar12 * 4 + *(int *)(*(int *)(this + 0x18) + 0x3c))) * 0x10 +
                      (int)ROUND(fVar14));
    iVar5 = *(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
    iVar10 = (**(code **)(*(int *)this + 0xc))(this,iVar5);
    *(int *)(iVar5 + 0x10) = iVar10 << 4;
    *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar12;
    *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
    return 1;
  }
  iVar5 = *local_160 - *(int *)this_00;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < local_160[2]) {
    iVar10 = local_160[1] - *(int *)(this_00 + 8);
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    if (local_160[2] <= iVar10) goto LAB_085fdaff;
    bVar1 = iVar10 + iVar5 < local_160[3];
  }
  else {
LAB_085fdaff:
    bVar1 = false;
  }
  if (bVar1) {
    return 0;
  }
  local_160 = local_160 + 4;
  goto LAB_085fdac2;
}

