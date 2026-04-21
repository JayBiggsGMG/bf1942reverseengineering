// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x0823CF50


/* dice::ref2::world::SimpleObjectNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::SimpleObjectNetworkable::updateStateMask
          (SimpleObjectNetworkable *this,uint *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 uVar7;
  BaseMatrix4 *pBVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  longdouble lVar20;
  BaseMatrix4 *pBVar21;
  int local_9c;
  undefined4 local_8c;
  BaseMatrix4 local_6c [48];
  undefined4 local_3c;
  undefined4 local_38;
  IObject *local_34;
  undefined4 local_2c;
  undefined4 local_28;
  IObject *local_24;
  
  piVar9 = *(int **)(this + 0x3c);
  if ((piVar9[1] & 1U) == 0) {
    iVar3 = *(int *)(this + 0x28);
    uVar12 = iVar3 + 1U & 0xf;
    *(uint *)(this + 0x28) = uVar12;
    piVar13 = (int *)0x0;
    if (piVar9 != (int *)0x0) {
      piVar13 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject);
    }
    if ((piVar13 == (int *)0x0) || (piVar13[0x14] == 0)) {
      pBVar8 = (BaseMatrix4 *)(**(code **)(*piVar9 + 0x40))(piVar9);
    }
    else {
      pBVar8 = (BaseMatrix4 *)(**(code **)(*piVar13 + 0x74))(piVar13);
    }
    iVar14 = uVar12 * 0x90;
    BaseQuaternion<float>::fromMat
              ((BaseQuaternion<float> *)(*(int *)(this + 0x54) + iVar14 + 0x14),pBVar8);
    bVar18 = iVar3 * 0x48 < 0;
    bVar19 = iVar3 * 0x90 == 0;
    local_9c = *(int *)(this + 0x54);
    iVar11 = 0x10;
    pbVar15 = (byte *)(local_9c + 0x14 + iVar14);
    pbVar16 = (byte *)(local_9c + 0x14 + iVar3 * 0x90);
    do {
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
      bVar18 = *pbVar15 < *pbVar16;
      bVar19 = *pbVar15 == *pbVar16;
      pbVar15 = pbVar15 + 1;
      pbVar16 = pbVar16 + 1;
    } while (bVar19);
    if ((!bVar18 && !bVar19) != bVar18) {
      *param_1 = *param_1 | 1;
      local_9c = *(int *)(this + 0x54);
    }
    piVar9 = *(int **)(this + 0x3c);
    puVar10 = (undefined4 *)(iVar14 + 8 + local_9c);
    piVar13 = (int *)0x0;
    if (piVar9 != (int *)0x0) {
      piVar13 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject,this,this);
    }
    if ((piVar13 == (int *)0x0) || (piVar13[0x14] == 0)) {
      iVar11 = (**(code **)(*piVar9 + 0x40))(piVar9);
    }
    else {
      iVar11 = (**(code **)(*piVar13 + 0x74))(piVar13);
    }
    uVar4 = *(undefined4 *)(iVar11 + 0x30);
    pBVar8 = local_6c;
    uVar5 = *(undefined4 *)(iVar11 + 0x38);
    puVar10[1] = *(undefined4 *)(iVar11 + 0x34);
    puVar10[2] = uVar5;
    *puVar10 = uVar4;
    iVar11 = *(int *)(this + 0x54) + uVar12 * 0x90;
    local_2c = *(undefined4 *)(iVar11 + 8);
    local_28 = *(undefined4 *)(iVar11 + 0xc);
    local_24 = *(IObject **)(iVar11 + 0x10);
    pBVar21 = pBVar8;
    BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar11 + 0x14),pBVar8);
    local_3c = local_2c;
    local_38 = local_28;
    local_34 = local_24;
    uVar17 = 0;
    setTransformation(local_24,(Mat4 *)pBVar21);
    iVar11 = uVar12 * 0x90 + *(int *)(this + 0x54);
    iVar14 = *(int *)(this + 0x54) + iVar3 * 0x90;
    fVar1 = *(float *)(iVar11 + 8);
    fVar2 = *(float *)(iVar14 + 8);
    if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
      fVar1 = *(float *)(iVar11 + 0xc);
      fVar2 = *(float *)(iVar14 + 0xc);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(iVar11 + 0x10);
        fVar2 = *(float *)(iVar14 + 0x10);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          uVar17 = 1;
        }
      }
    }
    uVar17 = uVar17 ^ 1;
    if ((char)uVar17 != '\0') {
      *param_1 = *param_1 | 2;
    }
    piVar9 = *(int **)(*(int *)(this + 0x3c) + 0x60);
    cVar6 = (**(code **)(*piVar9 + 0xe0))(piVar9,pBVar8);
    if (cVar6 != '\0') {
      iVar11 = uVar12 * 0x90 + *(int *)(this + 0x54);
      puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x38))(piVar9);
      *(undefined4 *)(iVar11 + 0x40) = *puVar10;
      *(undefined4 *)(iVar11 + 0x44) = puVar10[1];
      *(undefined4 *)(iVar11 + 0x48) = puVar10[2];
      local_9c = *(int *)(this + 0x54);
      iVar14 = uVar12 * 0x90 + local_9c;
      bVar19 = false;
      iVar11 = iVar3 * 0x90 + local_9c;
      fVar1 = *(float *)(iVar14 + 0x40);
      fVar2 = *(float *)(iVar11 + 0x40);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(iVar14 + 0x44);
        fVar2 = *(float *)(iVar11 + 0x44);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar14 + 0x48);
          fVar2 = *(float *)(iVar11 + 0x48);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            bVar19 = true;
          }
        }
      }
      if (!bVar19) {
        *param_1 = *param_1 | 4;
        local_9c = *(int *)(this + 0x54);
      }
      local_9c = local_9c + uVar12 * 0x90;
      puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x78))(piVar9);
      *(undefined4 *)(local_9c + 0x4c) = *puVar10;
      *(undefined4 *)(local_9c + 0x50) = puVar10[1];
      *(undefined4 *)(local_9c + 0x54) = puVar10[2];
      local_9c = *(int *)(this + 0x54);
      iVar14 = uVar12 * 0x90 + local_9c;
      iVar11 = iVar3 * 0x90 + local_9c;
      bVar19 = false;
      fVar1 = *(float *)(iVar14 + 0x4c);
      fVar2 = *(float *)(iVar11 + 0x4c);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(iVar14 + 0x50);
        fVar2 = *(float *)(iVar11 + 0x50);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar14 + 0x54);
          fVar2 = *(float *)(iVar11 + 0x54);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            bVar19 = true;
          }
        }
      }
      if (!bVar19) {
        *param_1 = *param_1 | 0x20;
        local_9c = *(int *)(this + 0x54);
      }
      local_9c = local_9c + uVar12 * 0x90;
      puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x3c))(piVar9);
      *(undefined4 *)(local_9c + 100) = *puVar10;
      *(undefined4 *)(local_9c + 0x68) = puVar10[1];
      *(undefined4 *)(local_9c + 0x6c) = puVar10[2];
      local_9c = *(int *)(this + 0x54);
      iVar14 = uVar12 * 0x90 + local_9c;
      bVar19 = false;
      iVar11 = iVar3 * 0x90 + local_9c;
      fVar1 = *(float *)(iVar14 + 100);
      fVar2 = *(float *)(iVar11 + 100);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(iVar14 + 0x68);
        fVar2 = *(float *)(iVar11 + 0x68);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar14 + 0x6c);
          fVar2 = *(float *)(iVar11 + 0x6c);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            bVar19 = true;
          }
        }
      }
      if (!bVar19) {
        *param_1 = *param_1 | 8;
        local_9c = *(int *)(this + 0x54);
      }
      local_9c = local_9c + uVar12 * 0x90;
      puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x7c))(piVar9);
      *(undefined4 *)(local_9c + 0x70) = *puVar10;
      *(undefined4 *)(local_9c + 0x74) = puVar10[1];
      *(undefined4 *)(local_9c + 0x78) = puVar10[2];
      local_9c = *(int *)(this + 0x54);
      iVar14 = uVar12 * 0x90 + local_9c;
      iVar11 = iVar3 * 0x90 + local_9c;
      bVar19 = false;
      fVar1 = *(float *)(iVar14 + 0x70);
      fVar2 = *(float *)(iVar11 + 0x70);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(iVar14 + 0x74);
        fVar2 = *(float *)(iVar11 + 0x74);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar14 + 0x78);
          fVar2 = *(float *)(iVar11 + 0x78);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            bVar19 = true;
          }
        }
      }
      if (!bVar19) {
        *param_1 = *param_1 | 0x40;
        local_9c = *(int *)(this + 0x54);
      }
      local_9c = local_9c + uVar12 * 0x90;
      puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x80))(piVar9);
      *(undefined4 *)(local_9c + 0x58) = *puVar10;
      *(undefined4 *)(local_9c + 0x5c) = puVar10[1];
      *(undefined4 *)(local_9c + 0x60) = puVar10[2];
      local_9c = *(int *)(this + 0x54);
      iVar14 = uVar12 * 0x90 + local_9c;
      bVar19 = false;
      iVar11 = iVar3 * 0x90 + local_9c;
      fVar1 = *(float *)(iVar14 + 0x58);
      fVar2 = *(float *)(iVar11 + 0x58);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(iVar14 + 0x5c);
        fVar2 = *(float *)(iVar11 + 0x5c);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar14 + 0x60);
          fVar2 = *(float *)(iVar11 + 0x60);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            bVar19 = true;
          }
        }
      }
      if (!bVar19) {
        *param_1 = *param_1 | 0x100;
        local_9c = *(int *)(this + 0x54);
      }
      local_9c = local_9c + uVar12 * 0x90;
      puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x84))(piVar9);
      uVar17 = local_9c + 0x7c;
      *(undefined4 *)(local_9c + 0x7c) = *puVar10;
      *(undefined4 *)(local_9c + 0x80) = puVar10[1];
      *(undefined4 *)(local_9c + 0x84) = puVar10[2];
      local_9c = *(int *)(this + 0x54);
      iVar14 = uVar12 * 0x90 + local_9c;
      iVar11 = iVar3 * 0x90 + local_9c;
      bVar19 = false;
      fVar1 = *(float *)(iVar14 + 0x7c);
      fVar2 = *(float *)(iVar11 + 0x7c);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(iVar14 + 0x80);
        fVar2 = *(float *)(iVar11 + 0x80);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar14 + 0x84);
          fVar2 = *(float *)(iVar11 + 0x84);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            bVar19 = true;
          }
        }
      }
      if (!bVar19) {
        *param_1 = *param_1 | 0x200;
        local_9c = *(int *)(this + 0x54);
      }
      uVar7 = (**(code **)(*piVar9 + 0xcc))(piVar9);
      *(undefined1 *)(local_9c + 0x8c + uVar12 * 0x90) = uVar7;
      if (*(char *)(*(int *)(this + 0x54) + 0x8c + uVar12 * 0x90) !=
          *(char *)(*(int *)(this + 0x54) + 0x8c + iVar3 * 0x90)) {
        *param_1 = *param_1 | 0x80;
      }
    }
    piVar9 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x28))
                              (*(int **)(this + 0x3c),0xc4a4,0xc4a4,uVar17);
    if (piVar9 == (int *)0x0) {
      local_9c = *(int *)(this + 0x54);
    }
    else {
      iVar11 = *(int *)(this + 0x54);
      lVar20 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9);
      local_8c = (undefined4)(longlong)ROUND((float)ROUND(lVar20));
      *(undefined4 *)(iVar11 + 0x88 + uVar12 * 0x90) = local_8c;
      local_9c = *(int *)(this + 0x54);
      if (*(int *)(local_9c + 0x88 + uVar12 * 0x90) != *(int *)(local_9c + 0x88 + iVar3 * 0x90)) {
        *param_1 = *param_1 | 0x10;
        local_9c = *(int *)(this + 0x54);
      }
    }
    *(undefined1 *)(local_9c + 0x8d + uVar12 * 0x90) =
         *(undefined1 *)(*(int *)(this + 0x3c) + 0x102);
    if (*(char *)(*(int *)(this + 0x54) + 0x8d + uVar12 * 0x90) !=
        *(char *)(*(int *)(this + 0x54) + 0x8d + iVar3 * 0x90)) {
      *param_1 = *param_1 | 0x400;
    }
  }
  return;
}

