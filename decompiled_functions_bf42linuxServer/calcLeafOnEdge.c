// Original: calcLeafOnEdge
// Cleaned: calcLeafOnEdge
// Address: 0x083814B0


/* dice::ref2::geom::ToolUVCord::calcLeafOnEdge(dice::ref2::Vec3&, dice::ref2::Vec3&, int) */

void __thiscall
dice::ref2::geom::ToolUVCord::calcLeafOnEdge
          (ToolUVCord *this,Vec3 *param_1,Vec3 *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  bool bVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  Vec3 *pVVar22;
  Vec3 *pVVar23;
  undefined2 uVar24;
  int iVar25;
  longdouble lVar26;
  int local_1bc;
  float local_8c;
  float local_88;
  int local_84;
  int local_80;
  
  iVar25 = 0;
  local_84 = -1;
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)param_2;
  fVar6 = *(float *)(param_2 + 4);
  fVar7 = *(float *)(param_2 + 8);
  local_8c = 0.0;
  iVar21 = *(int *)(this + 8);
  if (0 < iVar21) {
    local_1bc = 0;
    do {
      iVar16 = *(int *)(this + 0x14);
      pfVar1 = (float *)(local_1bc + iVar16);
      fVar8 = pfVar1[2];
      fVar9 = pfVar1[8];
      fVar10 = *pfVar1;
      fVar17 = pfVar1[5];
      fVar11 = pfVar1[1];
      fVar12 = pfVar1[3];
      fVar13 = pfVar1[4];
      fVar14 = pfVar1[6];
      fVar15 = pfVar1[7];
      if (*(char *)(iVar25 + *(int *)this) != '\0') {
        if ((((byte)(fVar2 < fVar10 |
                     (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar10)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == fVar10) << 0xe) >> 8)) == 0x40) &&
            ((byte)(fVar3 < fVar11 |
                    (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar11)) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar3 == fVar11) << 0xe) >> 8)) == 0x40)) &&
           ((byte)(fVar4 < fVar8 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar8)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar4 == fVar8) << 0xe) >> 8)) == 0x40)) {
          if ((((byte)(fVar5 < fVar12 |
                       (byte)((ushort)((ushort)(NAN(fVar5) || NAN(fVar12)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar5 == fVar12) << 0xe) >> 8)) == 0x40) &&
              ((byte)(fVar6 < fVar13 |
                      (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar13)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar6 == fVar13) << 0xe) >> 8)) == 0x40)) &&
             ((byte)(fVar7 < fVar17 |
                     (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar17)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar7 == fVar17) << 0xe) >> 8)) == 0x40)) {
            bVar18 = false;
            lVar26 = (longdouble)
                     calcSizeOfPoly(this,*pfVar1,pfVar1[1],pfVar1[2],pfVar1[3],pfVar1[4],pfVar1[5],
                                    pfVar1[6],pfVar1[7],pfVar1[8]);
            if ((longdouble)local_8c < lVar26) {
              puVar20 = (undefined4 *)(local_1bc + *(int *)(this + 0x14));
              iVar21 = getAxel(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],
                               puVar20[6],puVar20[7],puVar20[8]);
              if (param_3 == iVar21) {
                bVar18 = true;
              }
            }
            if (bVar18) {
LAB_08381d38:
              local_88 = (float)lVar26;
              local_84 = 0;
LAB_08381b6e:
              local_8c = local_88;
              local_80 = iVar25;
LAB_08381b7d:
              iVar21 = *(int *)(this + 8);
            }
            else {
LAB_08381d44:
              iVar21 = *(int *)(this + 8);
            }
          }
          else if ((((byte)(fVar5 < fVar14 |
                            (byte)((ushort)((ushort)(NAN(fVar5) || NAN(fVar14)) << 10) >> 8) |
                           (byte)((ushort)((ushort)(fVar5 == fVar14) << 0xe) >> 8)) == 0x40) &&
                   ((byte)(fVar6 < fVar15 |
                           (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar15)) << 10) >> 8) |
                          (byte)((ushort)((ushort)(fVar6 == fVar15) << 0xe) >> 8)) == 0x40)) &&
                  ((byte)(fVar7 < fVar9 |
                          (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar9)) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar7 == fVar9) << 0xe) >> 8)) == 0x40)) {
            puVar20 = (undefined4 *)(iVar16 + local_1bc);
            bVar18 = false;
            lVar26 = (longdouble)
                     calcSizeOfPoly(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],
                                    puVar20[5],puVar20[6],puVar20[7],puVar20[8]);
            if ((longdouble)local_8c < lVar26) {
              puVar20 = (undefined4 *)(local_1bc + *(int *)(this + 0x14));
              iVar21 = getAxel(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],
                               puVar20[6],puVar20[7],puVar20[8]);
              if (param_3 == iVar21) {
                bVar18 = true;
              }
            }
            if (bVar18) {
LAB_08381b67:
              local_88 = (float)lVar26;
              local_84 = 2;
              goto LAB_08381b6e;
            }
LAB_08381b88:
            iVar21 = *(int *)(this + 8);
          }
        }
        else if ((((byte)(fVar2 < fVar12 |
                          (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar12)) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar2 == fVar12) << 0xe) >> 8)) == 0x40) &&
                 ((byte)(fVar3 < fVar13 |
                         (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar13)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar3 == fVar13) << 0xe) >> 8)) == 0x40)) &&
                ((byte)(fVar4 < fVar17 |
                        (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar17)) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar4 == fVar17) << 0xe) >> 8)) == 0x40)) {
          if ((((byte)(fVar5 < fVar10 |
                       (byte)((ushort)((ushort)(NAN(fVar5) || NAN(fVar10)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar5 == fVar10) << 0xe) >> 8)) == 0x40) &&
              ((byte)(fVar6 < fVar11 |
                      (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar11)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar6 == fVar11) << 0xe) >> 8)) == 0x40)) &&
             ((byte)(fVar7 < fVar8 | (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar8)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar7 == fVar8) << 0xe) >> 8)) == 0x40)) {
            puVar20 = (undefined4 *)(iVar16 + local_1bc);
            bVar18 = false;
            lVar26 = (longdouble)
                     calcSizeOfPoly(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],
                                    puVar20[5],puVar20[6],puVar20[7],puVar20[8]);
            if ((longdouble)local_8c < lVar26) {
              puVar20 = (undefined4 *)(local_1bc + *(int *)(this + 0x14));
              iVar21 = getAxel(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],
                               puVar20[6],puVar20[7],puVar20[8]);
              if (param_3 == iVar21) {
                bVar18 = true;
              }
            }
            if (bVar18) goto LAB_08381d38;
            iVar21 = *(int *)(this + 8);
          }
          else if ((((byte)(fVar5 < fVar14 |
                            (byte)((ushort)((ushort)(NAN(fVar5) || NAN(fVar14)) << 10) >> 8) |
                           (byte)((ushort)((ushort)(fVar5 == fVar14) << 0xe) >> 8)) == 0x40) &&
                   ((byte)(fVar6 < fVar15 |
                           (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar15)) << 10) >> 8) |
                          (byte)((ushort)((ushort)(fVar6 == fVar15) << 0xe) >> 8)) == 0x40)) &&
                  ((byte)(fVar7 < fVar9 |
                          (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar9)) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar7 == fVar9) << 0xe) >> 8)) == 0x40)) {
            puVar20 = (undefined4 *)(iVar16 + local_1bc);
            bVar18 = false;
            lVar26 = (longdouble)
                     calcSizeOfPoly(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],
                                    puVar20[5],puVar20[6],puVar20[7],puVar20[8]);
            if ((longdouble)local_8c < lVar26) {
              puVar20 = (undefined4 *)(local_1bc + *(int *)(this + 0x14));
              iVar21 = getAxel(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],
                               puVar20[6],puVar20[7],puVar20[8]);
              if (param_3 == iVar21) {
                bVar18 = true;
              }
            }
            if (bVar18) {
LAB_08381fe9:
              local_88 = (float)lVar26;
              local_84 = 1;
              goto LAB_08381b6e;
            }
            goto LAB_08381b7d;
          }
        }
        else if ((((byte)(fVar2 < fVar14 |
                          (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar14)) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar2 == fVar14) << 0xe) >> 8)) == 0x40) &&
                 ((byte)(fVar3 < fVar15 |
                         (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar15)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar3 == fVar15) << 0xe) >> 8)) == 0x40)) &&
                ((byte)(fVar4 < fVar9 |
                        (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar9)) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar4 == fVar9) << 0xe) >> 8)) == 0x40)) {
          if ((((byte)(fVar5 < fVar10 |
                       (byte)((ushort)((ushort)(NAN(fVar5) || NAN(fVar10)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar5 == fVar10) << 0xe) >> 8)) == 0x40) &&
              ((byte)(fVar6 < fVar11 |
                      (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar11)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar6 == fVar11) << 0xe) >> 8)) == 0x40)) &&
             ((byte)(fVar7 < fVar8 | (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar8)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar7 == fVar8) << 0xe) >> 8)) == 0x40)) {
            puVar20 = (undefined4 *)(iVar16 + local_1bc);
            bVar18 = false;
            lVar26 = (longdouble)
                     calcSizeOfPoly(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],
                                    puVar20[5],puVar20[6],puVar20[7],puVar20[8]);
            if ((longdouble)local_8c < lVar26) {
              puVar20 = (undefined4 *)(local_1bc + *(int *)(this + 0x14));
              iVar21 = getAxel(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],
                               puVar20[6],puVar20[7],puVar20[8]);
              if (param_3 == iVar21) {
                bVar18 = true;
              }
            }
            if (bVar18) goto LAB_08381b67;
            goto LAB_08381d44;
          }
          if ((((byte)(fVar5 < fVar12 |
                       (byte)((ushort)((ushort)(NAN(fVar5) || NAN(fVar12)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar5 == fVar12) << 0xe) >> 8)) == 0x40) &&
              ((byte)(fVar6 < fVar13 |
                      (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar13)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar6 == fVar13) << 0xe) >> 8)) == 0x40)) &&
             ((byte)(fVar7 < fVar17 |
                     (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar17)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar7 == fVar17) << 0xe) >> 8)) == 0x40)) {
            puVar20 = (undefined4 *)(iVar16 + local_1bc);
            bVar18 = false;
            lVar26 = (longdouble)
                     calcSizeOfPoly(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],
                                    puVar20[5],puVar20[6],puVar20[7],puVar20[8]);
            if ((longdouble)local_8c < lVar26) {
              puVar20 = (undefined4 *)(local_1bc + *(int *)(this + 0x14));
              iVar21 = getAxel(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],
                               puVar20[6],puVar20[7],puVar20[8]);
              if (param_3 == iVar21) {
                bVar18 = true;
              }
            }
            if (!bVar18) goto LAB_08381b88;
            goto LAB_08381fe9;
          }
        }
      }
      iVar25 = iVar25 + 1;
      local_1bc = local_1bc + 0x24;
    } while (iVar25 < iVar21);
  }
  uVar24 = (undefined2)local_80;
  if (local_84 == 1) {
    iVar21 = *(int *)**(undefined4 **)(*(int *)(this + 0x30) + 8);
    piVar19 = (int *)std::
                     __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                     ::allocate(1);
    if (piVar19 != (int *)0xfffffff8) {
      *(undefined2 *)(piVar19 + 2) = uVar24;
    }
    *piVar19 = iVar21;
    piVar19[1] = *(int *)(iVar21 + 4);
    **(undefined4 **)(iVar21 + 4) = piVar19;
    *(int **)(iVar21 + 4) = piVar19;
    iVar21 = local_80 * 0x24;
    *(undefined1 *)(local_80 + *(int *)this) = 0;
    puVar20 = (undefined4 *)(*(int *)(this + 0x14) + iVar21);
    calcMinMax(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],puVar20[6],
               puVar20[7],puVar20[8],param_3,1);
    calcLeafOnEdge(this,(Vec3 *)(*(int *)(this + 0x14) + iVar21),
                   (Vec3 *)(*(int *)(this + 0x14) + iVar21) + 0xc,param_3);
    pVVar23 = (Vec3 *)(iVar21 + *(int *)(this + 0x14));
    pVVar22 = pVVar23 + 0x18;
  }
  else if (local_84 < 2) {
    if (local_84 != 0) {
      return;
    }
    iVar21 = *(int *)**(undefined4 **)(*(int *)(this + 0x30) + 8);
    piVar19 = (int *)std::
                     __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                     ::allocate(1);
    if (piVar19 != (int *)0xfffffff8) {
      *(undefined2 *)(piVar19 + 2) = uVar24;
    }
    *piVar19 = iVar21;
    piVar19[1] = *(int *)(iVar21 + 4);
    **(undefined4 **)(iVar21 + 4) = piVar19;
    *(int **)(iVar21 + 4) = piVar19;
    iVar21 = local_80 * 0x24;
    *(undefined1 *)(local_80 + *(int *)this) = 0;
    puVar20 = (undefined4 *)(*(int *)(this + 0x14) + iVar21);
    calcMinMax(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],puVar20[6],
               puVar20[7],puVar20[8],param_3,1);
    calcLeafOnEdge(this,(Vec3 *)(*(int *)(this + 0x14) + iVar21 + 0xc),
                   (Vec3 *)(*(int *)(this + 0x14) + iVar21 + 0x18),param_3);
    pVVar23 = (Vec3 *)(iVar21 + *(int *)(this + 0x14));
    pVVar22 = pVVar23 + 0x18;
  }
  else {
    if (local_84 != 2) {
      return;
    }
    iVar21 = *(int *)**(undefined4 **)(*(int *)(this + 0x30) + 8);
    piVar19 = (int *)std::
                     __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                     ::allocate(1);
    if (piVar19 != (int *)0xfffffff8) {
      *(undefined2 *)(piVar19 + 2) = uVar24;
    }
    *piVar19 = iVar21;
    piVar19[1] = *(int *)(iVar21 + 4);
    **(undefined4 **)(iVar21 + 4) = piVar19;
    *(int **)(iVar21 + 4) = piVar19;
    iVar21 = local_80 * 0x24;
    *(undefined1 *)(local_80 + *(int *)this) = 0;
    puVar20 = (undefined4 *)(*(int *)(this + 0x14) + iVar21);
    calcMinMax(this,*puVar20,puVar20[1],puVar20[2],puVar20[3],puVar20[4],puVar20[5],puVar20[6],
               puVar20[7],puVar20[8],param_3,1);
    calcLeafOnEdge(this,(Vec3 *)(*(int *)(this + 0x14) + iVar21),
                   (Vec3 *)(*(int *)(this + 0x14) + iVar21) + 0xc,param_3);
    pVVar23 = (Vec3 *)(iVar21 + *(int *)(this + 0x14) + 0x18);
    pVVar22 = (Vec3 *)(iVar21 + *(int *)(this + 0x14) + 0xc);
  }
  calcLeafOnEdge(this,pVVar22,pVVar23,param_3);
  return;
}

