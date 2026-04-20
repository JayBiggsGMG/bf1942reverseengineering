// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x08238970


/* dice::ref2::world::ObjectiveNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::ObjectiveNetworkable::updateStateMask(ObjectiveNetworkable *this,uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  longdouble lVar14;
  
  iVar5 = *(int *)(this + 0x28);
  piVar6 = *(int **)(this + 0x3c);
  uVar12 = iVar5 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar12;
  puVar2 = (undefined4 *)(*(int *)(this + 0x4c) + 8 + uVar12 * 0x14);
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,this,this);
  }
  if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
    iVar10 = (**(code **)(*piVar6 + 0x40))(piVar6);
  }
  else {
    iVar10 = (**(code **)(*piVar11 + 0x74))(piVar11);
  }
  uVar7 = *(undefined4 *)(iVar10 + 0x34);
  uVar8 = *(undefined4 *)(iVar10 + 0x38);
  *puVar2 = *(undefined4 *)(iVar10 + 0x30);
  puVar2[2] = uVar8;
  puVar2[1] = uVar7;
  iVar13 = *(int *)(this + 0x4c);
  iVar10 = iVar13 + uVar12 * 0x14;
  iVar1 = iVar13 + iVar5 * 0x14;
  bVar9 = false;
  fVar3 = *(float *)(iVar10 + 8);
  fVar4 = *(float *)(iVar1 + 8);
  if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) == 0x40) {
    fVar3 = *(float *)(iVar1 + 0xc);
    fVar4 = *(float *)(iVar10 + 0xc);
    if ((byte)(fVar4 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar4 == fVar3) << 0xe) >> 8)) == 0x40) {
      fVar3 = *(float *)(iVar10 + 0x10);
      fVar4 = *(float *)(iVar1 + 0x10);
      if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) == 0x40) {
        bVar9 = true;
      }
    }
  }
  if (!bVar9) {
    *param_1 = *param_1 | 1;
    iVar13 = *(int *)(this + 0x4c);
  }
  lVar14 = (longdouble)(**(code **)(*piVar6 + 0xf8))(piVar6);
  *(float *)(iVar13 + 4 + uVar12 * 0x14) = (float)lVar14;
  fVar3 = *(float *)(*(int *)(this + 0x4c) + 4 + uVar12 * 0x14);
  fVar4 = *(float *)(*(int *)(this + 0x4c) + 4 + iVar5 * 0x14);
  if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) != 0x40) {
    *param_1 = *param_1 | 2;
  }
  return;
}

