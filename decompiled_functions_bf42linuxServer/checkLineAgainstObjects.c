// Original: checkLineAgainstObjects
// Cleaned: checkLineAgainstObjects
// Address: 0x08616830


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::checkLineAgainstObjects(dice::bf::ai::Bot*,
   dice::bf::ai::Information*, dice::bf::ai::IPIPhysical*, dice::ref2::Vec2 const&,
   dice::ref2::Vec2&, float&) */

undefined4
dice::bf::ai::(anonymous_namespace)::checkLineAgainstObjects
          (Bot *param_1,Information *param_2,IPIPhysical *param_3,Vec2 *param_4,Vec2 *param_5,
          float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  longdouble lVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  longdouble lVar19;
  int *local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  int *local_2c [7];
  
  pfVar8 = (float *)(**(code **)(*(int *)param_2 + 0x1c))(param_2);
  fVar5 = *pfVar8;
  iVar9 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
  fVar6 = *(float *)(iVar9 + 8);
  lVar15 = (longdouble)(**(code **)(*(int *)param_3 + 0x28))(param_3);
  fVar1 = *(float *)param_4;
  fVar2 = *(float *)(param_4 + 4);
  local_1c4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
  if ((float)lVar15 <= local_1c4) {
    fVar1 = fVar1 * (1.0 / local_1c4);
    fVar2 = (1.0 / local_1c4) * fVar2;
    local_2c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
    *local_2c[0] = (int)local_2c[0];
    local_2c[0][1] = (int)local_2c[0];
    (**(code **)(*(int *)param_1 + 0x124))(param_1,local_2c);
    piVar13 = (int *)*local_2c[0];
    piVar14 = local_2c[0];
    if (piVar13 != local_2c[0]) {
      do {
        uVar11 = piVar13[2] & 0xffff;
        if ((uVar11 == 0) ||
           (iVar9 = *informationManager + uVar11 * 8,
           (uint)*(ushort *)(iVar9 + -2) != (uint)piVar13[2] >> 0x10)) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = *(int **)(iVar9 + -8);
        }
        if (piVar12 != (int *)0x0) {
          local_1d0 = (int *)0x0;
          if (piVar12 != (int *)0xffffffdc) {
            local_1d0 = (int *)piVar12[9];
          }
          if (local_1d0 != (int *)0x0) {
            pfVar8 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
            fVar3 = *pfVar8;
            iVar9 = (**(code **)(*piVar12 + 0x1c))(piVar12);
            fVar4 = *(float *)(iVar9 + 8);
            lVar16 = (longdouble)(**(code **)(*local_1d0 + 0x28))(local_1d0);
            lVar17 = (longdouble)(fVar5 - fVar3);
            lVar18 = (longdouble)(fVar6 - fVar4);
            lVar19 = lVar17 * (longdouble)fVar1 + lVar18 * (longdouble)fVar2;
            lVar19 = lVar19 + lVar19;
            lVar16 = lVar19 * lVar19 -
                     ((lVar17 * lVar17 + lVar18 * lVar18) - lVar16 * lVar16) *
                     (longdouble)_DAT_08674604;
            if (lVar16 <= (longdouble)0) {
LAB_08616c38:
              bVar7 = false;
            }
            else {
              lVar16 = SQRT(lVar16);
              local_1cc = (float)((lVar16 - lVar19) * (longdouble)_DAT_08672750);
              if (local_1cc <= 0.0) goto LAB_08616c38;
              bVar7 = true;
              local_1c8 = (float)((-lVar19 - lVar16) * (longdouble)_DAT_08672750);
            }
            piVar14 = local_2c[0];
            if (((bVar7) && (local_1c8 < local_1c4)) && (0.0 < local_1cc)) {
              if (0.0 <= local_1c8) {
                if (local_1c4 < local_1cc) {
                  local_1cc = local_1c4;
                }
                if (((byte)(local_1c8 < local_1cc |
                            (byte)((ushort)((ushort)(NAN(local_1c8) || NAN(local_1cc)) << 10) >> 8)
                           | (byte)((ushort)((ushort)(local_1c8 == local_1cc) << 0xe) >> 8)) != 0x40
                    ) && (local_1c4 = local_1c8, local_1c8 < (float)lVar15)) goto LAB_08616b9f;
              }
              else if (ABS(local_1c8) <= local_1cc) {
LAB_08616b9f:
                std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
                          ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_2c);
                std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
                goto LAB_086168b8;
              }
            }
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != piVar14);
    }
    *(float *)param_5 = local_1c4 * fVar1;
    *(float *)(param_5 + 4) = local_1c4 * fVar2;
    *param_6 = local_1c4;
    std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
              ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
    uVar10 = 1;
  }
  else {
LAB_086168b8:
    uVar10 = 0;
  }
  return uVar10;
}

