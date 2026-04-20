// Original: __checkHigherLevel
// Cleaned: checkHigherLevel
// Address: 0x085FD420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarLocalSearch::__checkHigherLevel(int, int) const */

undefined4 __thiscall
dice::bf::ai::AStarLocalSearch::__checkHigherLevel(AStarLocalSearch *this,int param_1,int param_2)

{
  MapPos *this_00;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longdouble lVar13;
  float fVar14;
  AStarLocalSearch *pAVar15;
  AStarLocalSearch *pAVar16;
  uint *local_190;
  uint *local_184;
  uint local_17c;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  this_00 = *(MapPos **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  local_184 = *(uint **)(this + 0xb0);
  uVar9 = local_184[3];
  uVar3 = -1 << ((byte)uVar9 & 0x1f);
  uVar8 = *local_184 & uVar3;
  uVar3 = uVar3 & local_184[2];
  uVar12 = *(uint *)(*(int *)(this + 0x18) + 0xc4a8);
  if (uVar9 < *(uint *)(*(int *)(this + 0x18) + 0xc4a8)) {
    do {
      bVar7 = (byte)uVar12;
      local_190 = local_184;
      if (((((param_1 < 1) ||
            (uVar8 == ((-(1 << (bVar7 & 0x1f)) & *local_184) + (param_1 << (bVar7 & 0x1f))) -
                      (1 << ((byte)uVar9 & 0x1f)))) &&
           ((-1 < param_1 || (uVar8 == (-1 << (bVar7 & 0x1f) & *local_184))))) &&
          ((param_2 < 1 ||
           (uVar3 == ((-(1 << (bVar7 & 0x1f)) & local_184[2]) + (param_2 << (bVar7 & 0x1f))) -
                     (1 << ((byte)local_184[3] & 0x1f)))))) &&
         ((-1 < param_2 || (uVar3 == (-1 << (bVar7 & 0x1f) & local_184[2]))))) {
        uVar9 = -(1 << (bVar7 & 0x1f));
        local_17c._0_1_ = bVar7 - 1;
        iVar5 = 1 << ((byte)local_17c & 0x1f);
        uVar11 = (*local_184 & uVar9) + (param_1 << (bVar7 & 0x1f)) + iVar5;
        uVar10 = (uVar9 & local_184[2]) + (param_2 << (bVar7 & 0x1f)) + iVar5;
        uVar9 = MapPos::mMaskX ^ 0xffffffff;
        *(uint *)this_00 = uVar11;
        bVar1 = false;
        *(uint *)(this_00 + 8) = uVar10;
        *(undefined4 *)(this_00 + 4) = 0;
        if (((uVar9 & uVar11) == 0) && (((MapPos::mMaskZ ^ 0xffffffff) & uVar10) == 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          pAVar15 = this;
          pAVar16 = this;
          piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(*(int *)(this + 0x18) + 0x34),uVar12)
          ;
          iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,this_00,pAVar15,pAVar16);
          if (iVar5 == 0) {
            if (this[0xa0] == (AStarLocalSearch)0x0) {
LAB_085fd667:
              local_2c = 0;
              local_28 = 0.0;
              local_24 = 0;
              fVar14 = *(float *)(*(int *)(this + 0xb0) + 4);
              lVar13 = (longdouble)
                       (**(code **)(*ref2::geom::terrainBase + 0x54))
                                 (ref2::geom::terrainBase,(float)*(int *)this_00,
                                  (float)*(int *)(this_00 + 8),&local_2c);
              *(float *)(this_00 + 4) = (float)lVar13;
              fVar14 = roundf((ABS(fVar14 - (float)lVar13) * _DAT_08674bc8 +
                              (_DAT_0866ebd4 - ABS(local_28)) * (_DAT_0866ebd4 - ABS(local_28)) *
                              _DAT_086b84c8) * _DAT_0868354c);
              *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
                   (float)(uint)(((1 << (bVar7 & 0x1f)) +
                                 *(int *)(uVar12 * 4 + *(int *)(*(int *)(this + 0x18) + 0x3c))) *
                                 0x10 + (int)ROUND(fVar14));
              iVar5 = *(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
              iVar6 = (**(code **)(*(int *)this + 0xc))(this,iVar5);
              *(int *)(iVar5 + 0x10) = iVar6 << 4;
              *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar12;
              *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
              return 1;
            }
            bVar1 = false;
            cVar2 = MapPos::isInside(this_00,*(int *)this_00,*(int *)(this + 0x60),
                                     *(int *)(this + 0x6c));
            if ((cVar2 != '\0') &&
               (cVar2 = MapPos::isInside(this_00,*(int *)(this_00 + 8),*(int *)(this + 0x68),
                                         *(int *)(this + 0x74)), cVar2 != '\0')) {
              bVar1 = true;
            }
            if (bVar1) goto LAB_085fd667;
            local_190 = *(uint **)(this + 0xb0);
          }
          else {
            local_190 = *(uint **)(this + 0xb0);
          }
        }
        else {
          local_190 = *(uint **)(this + 0xb0);
        }
      }
      local_17c = uVar12 - 1;
      local_184 = local_190;
      uVar9 = local_190[3];
      uVar12 = local_17c;
    } while (uVar9 < local_17c);
  }
  return 0;
}

