// Original: __checkThisLevel
// Cleaned: checkThisLevel
// Address: 0x085FCD90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarLocalSearch::__checkThisLevel(dice::bf::ai::SearchNode const&, int, int) const
    */

undefined4 __thiscall
dice::bf::ai::AStarLocalSearch::__checkThisLevel
          (AStarLocalSearch *this,SearchNode *param_1,int param_2,int param_3)

{
  MapPos *this_00;
  uint uVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longdouble lVar9;
  float fVar10;
  uint uVar11;
  byte local_16c;
  byte local_168;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  this_00 = *(MapPos **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  uVar1 = *(uint *)(param_1 + 0xc);
  local_168 = (byte)uVar1;
  if (uVar1 == 0) {
    *(undefined4 *)(this_00 + 4) = 0;
    uVar8 = *(uint *)(param_1 + 8);
    *(int *)this_00 = param_2 + *(int *)param_1;
    *(uint *)(this_00 + 8) = param_3 + uVar8;
  }
  else {
    uVar7 = -(1 << (local_168 & 0x1f));
    local_16c = local_168 - 1;
    iVar5 = 1 << (local_16c & 0x1f);
    *(uint *)this_00 = (param_2 << (local_168 & 0x1f)) + (*(uint *)param_1 & uVar7) + iVar5;
    uVar11 = *(uint *)(param_1 + 8);
    uVar8 = uVar1 & 0xff;
    *(undefined4 *)(this_00 + 4) = 0;
    *(uint *)(this_00 + 8) = (uVar7 & uVar11) + (param_3 << (local_168 & 0x1f)) + iVar5;
  }
  bVar2 = false;
  if (((*(uint *)this_00 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
     ((*(uint *)(this_00 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    uVar11 = uVar8;
    piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(*(int *)(this + 0x18) + 0x34),uVar1);
    iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,this_00,uVar8,uVar11);
    if (iVar5 == 0) {
      if (this[0xa0] != (AStarLocalSearch)0x0) {
        bVar2 = false;
        cVar3 = MapPos::isInside(this_00,*(int *)this_00,*(int *)(this + 0x60),*(int *)(this + 0x6c)
                                );
        if ((cVar3 != '\0') &&
           (cVar3 = MapPos::isInside(this_00,*(int *)(this_00 + 8),*(int *)(this + 0x68),
                                     *(int *)(this + 0x74)), cVar3 != '\0')) {
          bVar2 = true;
        }
        if (!bVar2) {
          return 0;
        }
      }
      local_2c = 0;
      local_28 = 0.0;
      local_24 = 0;
      fVar10 = *(float *)(param_1 + 4);
      lVar9 = (longdouble)
              (**(code **)(*ref2::geom::terrainBase + 0x54))
                        (ref2::geom::terrainBase,(float)*(int *)this_00,(float)*(int *)(this_00 + 8)
                         ,&local_2c);
      *(float *)(this_00 + 4) = (float)lVar9;
      fVar10 = roundf((ABS(fVar10 - (float)lVar9) * _DAT_08674bc8 +
                      (_DAT_0866ebd4 - ABS(local_28)) * (_DAT_0866ebd4 - ABS(local_28)) *
                      _DAT_086b84c8) * _DAT_0868354c);
      *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
           (float)(uint)(((1 << (local_168 & 0x1f)) +
                         *(int *)(uVar1 * 4 + *(int *)(*(int *)(this + 0x18) + 0x3c))) * 0x10 +
                        (int)ROUND(fVar10));
      iVar5 = *(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
      iVar6 = (**(code **)(*(int *)this + 0xc))(this,iVar5);
      *(int *)(iVar5 + 0x10) = iVar6 << 4;
      *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar1;
      *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
      return 1;
    }
  }
  return 0;
}

