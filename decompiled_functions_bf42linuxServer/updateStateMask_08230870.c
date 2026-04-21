// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x08230870


/* dice::ref2::world::FreeCameraNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::FreeCameraNetworkable::updateStateMask(FreeCameraNetworkable *this,uint *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  BaseMatrix4 *pBVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;
  int local_1c;
  
  piVar4 = *(int **)(this + 0x3c);
  if ((piVar4[1] & 1U) == 0) {
    uVar5 = *(uint *)(this + 0x28);
    uVar11 = uVar5 + 1 & 0xf;
    *(uint *)(this + 0x28) = uVar11;
    piVar12 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar12 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,this,this);
    }
    if ((piVar12 == (int *)0x0) || (piVar12[0x14] == 0)) {
      pBVar8 = (BaseMatrix4 *)(**(code **)(*piVar4 + 0x40))(piVar4);
    }
    else {
      pBVar8 = (BaseMatrix4 *)(**(code **)(*piVar12 + 0x74))(piVar12);
    }
    iVar9 = uVar11 * 0x38;
    BaseQuaternion<float>::fromMat
              ((BaseQuaternion<float> *)(*(int *)(this + 0x4c) + iVar9 + 0x20),pBVar8);
    local_1c = *(int *)(this + 0x4c);
    bVar15 = uVar5 * 8 < uVar5;
    bVar16 = uVar5 * 7 == 0;
    iVar10 = 0x10;
    pbVar13 = (byte *)(local_1c + 0x20 + iVar9);
    pbVar14 = (byte *)(local_1c + 0x20 + uVar5 * 0x38);
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar15 = *pbVar13 < *pbVar14;
      bVar16 = *pbVar13 == *pbVar14;
      pbVar13 = pbVar13 + 1;
      pbVar14 = pbVar14 + 1;
    } while (bVar16);
    if ((!bVar15 && !bVar16) != bVar15) {
      *param_1 = *param_1 | 1;
      local_1c = *(int *)(this + 0x4c);
    }
    piVar12 = (int *)0x0;
    piVar4 = *(int **)(this + 0x3c);
    puVar1 = (undefined4 *)(iVar9 + 8 + local_1c);
    if (piVar4 != (int *)0x0) {
      piVar12 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,local_1c,local_1c);
    }
    if ((piVar12 == (int *)0x0) || (piVar12[0x14] == 0)) {
      iVar9 = (**(code **)(*piVar4 + 0x40))(piVar4);
    }
    else {
      iVar9 = (**(code **)(*piVar12 + 0x74))(piVar12);
    }
    uVar6 = *(undefined4 *)(iVar9 + 0x30);
    uVar7 = *(undefined4 *)(iVar9 + 0x34);
    puVar1[2] = *(undefined4 *)(iVar9 + 0x38);
    *puVar1 = uVar6;
    puVar1[1] = uVar7;
    local_1c = *(int *)(this + 0x4c);
    iVar9 = local_1c + uVar11 * 0x38;
    bVar15 = false;
    iVar10 = local_1c + uVar5 * 0x38;
    fVar2 = *(float *)(iVar9 + 8);
    fVar3 = *(float *)(iVar10 + 8);
    if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
      fVar2 = *(float *)(iVar9 + 0xc);
      fVar3 = *(float *)(iVar10 + 0xc);
      if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
        fVar2 = *(float *)(iVar9 + 0x10);
        fVar3 = *(float *)(iVar10 + 0x10);
        if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
          bVar15 = true;
        }
      }
    }
    if (!bVar15) {
      *param_1 = *param_1 | 2;
      local_1c = *(int *)(this + 0x4c);
    }
    iVar9 = uVar11 * 0x38;
    *(undefined4 *)(local_1c + 0x30 + iVar9) = *(undefined4 *)(*(int *)(this + 0x3c) + 0x160);
    local_1c = *(int *)(this + 0x4c);
    if (*(int *)(local_1c + 0x30 + iVar9) != *(int *)(local_1c + 0x30 + uVar5 * 0x38)) {
      *param_1 = *param_1 | 4;
      local_1c = *(int *)(this + 0x4c);
    }
    *(undefined1 *)(local_1c + 0x34 + iVar9) = FreeCamera::m_enableFreeCamera;
    if (*(char *)(*(int *)(this + 0x4c) + 0x34 + iVar9) !=
        *(char *)(*(int *)(this + 0x4c) + 0x34 + uVar5 * 0x38)) {
      *param_1 = *param_1 | 8;
    }
  }
  return;
}

