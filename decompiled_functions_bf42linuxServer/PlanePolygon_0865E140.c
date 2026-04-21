// Original: PlanePolygon
// Cleaned: PlanePolygon
// Address: 0x0865E140


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::PlanePolygon::PlanePolygon(dice::ref2::Pos3&, dice::ref2::BoundingBox*) */

void __thiscall
dice::ref2::PlanePolygon::PlanePolygon(PlanePolygon *this,Pos3 *param_1,BoundingBox *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  uVar7 = std::
          __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)this = uVar7;
  *(undefined4 *)uVar7 = uVar7;
  *(int *)(*(int *)this + 4) = *(int *)this;
  pfVar8 = operator_new__(0x30);
  iVar13 = 3;
  pfVar10 = pfVar8;
  do {
    iVar13 = iVar13 + -1;
    *pfVar10 = 0.0;
    pfVar10[1] = 0.0;
    pfVar10[2] = 0.0;
    pfVar10 = pfVar10 + 3;
  } while (iVar13 != -1);
  pfVar9 = operator_new__(0x20);
  iVar13 = 3;
  pfVar10 = pfVar9;
  do {
    iVar13 = iVar13 + -1;
    *pfVar10 = 0.0;
    pfVar10[1] = 0.0;
    pfVar10 = pfVar10 + 2;
  } while (iVar13 != -1);
  iVar13 = 0xc;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  *pfVar8 = *(float *)param_2;
  pfVar8[1] = fVar3;
  pfVar8[2] = fVar4;
  local_68 = 1;
  fVar3 = fVar2;
  do {
    fVar4 = *(float *)(param_2 + iVar13 + 4);
    fVar6 = fVar4;
    if ((fVar3 <= fVar4) && (fVar6 = fVar3, fVar2 < fVar4)) {
      fVar2 = fVar4;
    }
    local_2c = *(undefined4 *)(param_2 + iVar13);
    iVar12 = 0;
    iVar14 = 0;
    local_28 = *(float *)(param_2 + iVar13 + 4);
    local_24 = *(undefined4 *)(param_2 + iVar13 + 8);
    do {
      if (local_68 == iVar12) {
        *(undefined4 *)((int)pfVar8 + iVar13) = local_2c;
        *(float *)((int)pfVar8 + iVar13 + 4) = local_28;
        *(undefined4 *)((int)pfVar8 + iVar13 + 8) = local_24;
        break;
      }
      if (*(float *)((int)pfVar8 + iVar14 + 4) < local_28) {
        uVar7 = *(undefined4 *)(param_2 + iVar14);
        fVar3 = *(float *)(param_2 + iVar14 + 4);
        uVar5 = *(undefined4 *)(param_2 + iVar14 + 8);
        *(undefined4 *)((int)pfVar8 + iVar14) = local_2c;
        *(float *)((int)pfVar8 + iVar14 + 4) = local_28;
        *(undefined4 *)((int)pfVar8 + iVar14 + 8) = local_24;
        local_2c = uVar7;
        local_28 = fVar3;
        local_24 = uVar5;
      }
      iVar12 = iVar12 + 1;
      iVar14 = iVar14 + 0xc;
    } while (iVar12 < 4);
    iVar13 = iVar13 + 0xc;
    local_68 = local_68 + 1;
    fVar3 = fVar6;
    if (3 < local_68) {
      local_68 = 4;
      iVar13 = 0x30;
      do {
        fVar3 = *(float *)(param_2 + iVar13 + 4);
        fVar4 = fVar3;
        if ((fVar6 <= fVar3) && (fVar4 = fVar6, fVar2 < fVar3)) {
          fVar2 = fVar3;
        }
        fVar6 = fVar4;
        local_2c = *(undefined4 *)(param_2 + iVar13);
        iVar14 = 0;
        iVar12 = 3;
        local_28 = *(float *)(param_2 + iVar13 + 4);
        local_24 = *(undefined4 *)(param_2 + iVar13 + 8);
        do {
          if (*(float *)((int)pfVar8 + iVar14 + 4) < local_28) {
            uVar7 = *(undefined4 *)(param_2 + iVar14);
            fVar3 = *(float *)(param_2 + iVar14 + 4);
            uVar5 = *(undefined4 *)(param_2 + iVar14 + 8);
            *(undefined4 *)((int)pfVar8 + iVar14) = local_2c;
            *(float *)((int)pfVar8 + iVar14 + 4) = local_28;
            *(undefined4 *)((int)pfVar8 + iVar14 + 8) = local_24;
            local_2c = uVar7;
            local_28 = fVar3;
            local_24 = uVar5;
          }
          iVar14 = iVar14 + 0xc;
          iVar12 = iVar12 + -1;
        } while (-1 < iVar12);
        iVar13 = iVar13 + 0xc;
        local_68 = local_68 + 1;
      } while (local_68 < 8);
      local_68 = 3;
      pfVar10 = pfVar8;
      pfVar15 = pfVar9;
      do {
        *pfVar15 = *pfVar10;
        pfVar1 = pfVar10 + 2;
        pfVar10 = pfVar10 + 3;
        pfVar15[1] = *pfVar1;
        pfVar15 = pfVar15 + 2;
        local_68 = local_68 + -1;
      } while (-1 < local_68);
      local_68 = 1;
      fVar2 = *(float *)param_1 * pfVar9[1] + _DAT_086648ec * *(float *)(param_1 + 8) * *pfVar9;
      pfVar10 = pfVar9;
      fVar3 = fVar2;
      do {
        fVar4 = *(float *)param_1 * pfVar10[3] +
                _DAT_086648ec * *(float *)(param_1 + 8) * pfVar10[2];
        if (fVar2 <= fVar4) {
          if (fVar3 < fVar4) {
            local_70 = local_68;
            fVar3 = fVar4;
          }
        }
        else {
          local_6c = local_68;
          fVar2 = fVar4;
        }
        local_68 = local_68 + 1;
        pfVar10 = pfVar10 + 2;
      } while (local_68 < 4);
      iVar13 = *(int *)this;
      piVar11 = (int *)std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::_M_create_node
                                 ((list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)this,
                                  (Vec2 *)(pfVar9 + local_70 * 2));
      *piVar11 = iVar13;
      piVar11[1] = *(int *)(iVar13 + 4);
      **(undefined4 **)(iVar13 + 4) = piVar11;
      *(int **)(iVar13 + 4) = piVar11;
      iVar13 = *(int *)this;
      piVar11 = (int *)std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::_M_create_node
                                 ((list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)this,
                                  (Vec2 *)(pfVar9 + local_6c * 2));
      *piVar11 = iVar13;
      piVar11[1] = *(int *)(iVar13 + 4);
      **(undefined4 **)(iVar13 + 4) = piVar11;
      *(int **)(iVar13 + 4) = piVar11;
      operator_delete(pfVar8);
      operator_delete(pfVar9);
      return;
    }
  } while( true );
}

