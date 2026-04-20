// Original: __checkThisLevelRestricted
// Cleaned: checkThisLevelRestricted
// Address: 0x085FD090


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarLocalSearch::__checkThisLevelRestricted(dice::bf::ai::SearchNode const&, int,
   int) const */

undefined4 __thiscall
dice::bf::ai::AStarLocalSearch::__checkThisLevelRestricted
          (AStarLocalSearch *this,SearchNode *param_1,int param_2,int param_3)

{
  int iVar1;
  MapPos *this_00;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  longdouble lVar10;
  float fVar11;
  undefined4 uVar12;
  byte local_170;
  int *local_160;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  iVar1 = *(int *)(param_1 + 0xc);
  this_00 = *(MapPos **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  local_170 = (byte)iVar1;
  if (iVar1 == 0) {
    iVar6 = *(int *)(param_1 + 8);
    *(int *)this_00 = param_2 + *(int *)param_1;
    *(undefined4 *)(this_00 + 4) = 0;
    *(int *)(this_00 + 8) = param_3 + iVar6;
  }
  else {
    uVar7 = -(1 << (local_170 & 0x1f));
    iVar6 = 1 << (local_170 - 1 & 0x1f);
    *(uint *)this_00 = (*(uint *)param_1 & uVar7) + (param_2 << (local_170 & 0x1f)) + iVar6;
    uVar2 = *(uint *)(param_1 + 8);
    *(undefined4 *)(this_00 + 4) = 0;
    *(uint *)(this_00 + 8) = (uVar7 & uVar2) + (param_3 << (local_170 & 0x1f)) + iVar6;
  }
  uVar8 = 0;
  if (((*(uint *)this_00 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
     ((*(uint *)(this_00 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
    uVar8 = 1;
  }
  if ((char)uVar8 != '\0') {
    uVar12 = uVar8;
    piVar5 = (int *)LocalMap::getLevelMap(*(LocalMap **)(*(int *)(this + 0x18) + 0x34),iVar1);
    iVar6 = (**(code **)(*piVar5 + 0x10))(piVar5,this_00,uVar8,uVar12);
    if (iVar6 == 0) {
      if (this[0xa0] != (AStarLocalSearch)0x0) {
        bVar3 = false;
        cVar4 = MapPos::isInside(this_00,*(int *)this_00,*(int *)(this + 0x60),*(int *)(this + 0x6c)
                                );
        if ((cVar4 != '\0') &&
           (cVar4 = MapPos::isInside(this_00,*(int *)(this_00 + 8),*(int *)(this + 0x68),
                                     *(int *)(this + 0x74)), cVar4 != '\0')) {
          bVar3 = true;
        }
        if (!bVar3) {
          return 0;
        }
      }
      local_160 = *(int **)(this + 0xb4);
      do {
        if (local_160 == *(int **)(this + 0xb8)) {
          local_2c = 0;
          local_28 = 0.0;
          local_24 = 0;
          fVar11 = *(float *)(param_1 + 4);
          lVar10 = (longdouble)
                   (**(code **)(*ref2::geom::terrainBase + 0x54))
                             (ref2::geom::terrainBase,(float)*(int *)this_00,
                              (float)*(int *)(this_00 + 8),&local_2c);
          *(float *)(this_00 + 4) = (float)lVar10;
          fVar11 = roundf((ABS(fVar11 - (float)lVar10) * _DAT_08674bc8 +
                          (_DAT_0866ebd4 - ABS(local_28)) * (_DAT_0866ebd4 - ABS(local_28)) *
                          _DAT_086b84c8) * _DAT_0868354c);
          *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
               (float)(uint)(((1 << (local_170 & 0x1f)) +
                             *(int *)(iVar1 * 4 + *(int *)(*(int *)(this + 0x18) + 0x3c))) * 0x10 +
                            (int)ROUND(fVar11));
          iVar6 = *(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
          iVar9 = (**(code **)(*(int *)this + 0xc))(this,iVar6);
          *(int *)(iVar6 + 0x10) = iVar9 << 4;
          *(int *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = iVar1;
          *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
          return 1;
        }
        iVar6 = *local_160 - *(int *)this_00;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar6 < local_160[2]) {
          iVar9 = local_160[1] - *(int *)(this_00 + 8);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (local_160[2] <= iVar9) goto LAB_085fd1b3;
          bVar3 = iVar9 + iVar6 < local_160[3];
        }
        else {
LAB_085fd1b3:
          bVar3 = false;
        }
        if (bVar3) {
          return 0;
        }
        local_160 = local_160 + 4;
      } while( true );
    }
  }
  return 0;
}

