// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x082396A0


/* dice::ref2::world::ProjectileNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::ProjectileNetworkable::updateStateMask(ProjectileNetworkable *this,uint *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  BaseMatrix4 *pBVar11;
  BaseQuaternion<float> *this_00;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  int local_20;
  
  iVar4 = *(int *)(this + 0x28);
  uVar10 = iVar4 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar10;
  piVar5 = *(int **)(this + 0x3c);
  piVar14 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar14 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject);
  }
  if ((piVar14 == (int *)0x0) || (piVar14[0x14] == 0)) {
    pBVar11 = (BaseMatrix4 *)(**(code **)(*piVar5 + 0x40))(piVar5);
  }
  else {
    pBVar11 = (BaseMatrix4 *)(**(code **)(*piVar14 + 0x74))(piVar14);
  }
  iVar12 = uVar10 * 0x48;
  uVar18 = 0xffffffef < (uint)(*(int *)(this + 0x4c) + iVar12);
  this_00 = (BaseQuaternion<float> *)(*(int *)(this + 0x4c) + iVar12 + 0x10);
  uVar19 = this_00 == (BaseQuaternion<float> *)0x0;
  BaseQuaternion<float>::fromMat(this_00,pBVar11);
  local_20 = *(int *)(this + 0x4c);
  iVar13 = 0x10;
  pbVar16 = (byte *)(local_20 + 0x10 + iVar12);
  pbVar17 = (byte *)(local_20 + 0x10 + iVar4 * 0x48);
  do {
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    uVar18 = *pbVar16 < *pbVar17;
    uVar19 = *pbVar16 == *pbVar17;
    pbVar16 = pbVar16 + 1;
    pbVar17 = pbVar17 + 1;
  } while ((bool)uVar19);
  if ((!(bool)uVar18 && !(bool)uVar19) != (bool)uVar18) {
    *param_1 = *param_1 | 1;
    local_20 = *(int *)(this + 0x4c);
  }
  piVar14 = (int *)0x0;
  piVar5 = *(int **)(this + 0x3c);
  puVar1 = (undefined4 *)(iVar12 + 4 + local_20);
  if (piVar5 != (int *)0x0) {
    piVar14 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,local_20,local_20);
  }
  if ((piVar14 == (int *)0x0) || (piVar14[0x14] == 0)) {
    iVar12 = (**(code **)(*piVar5 + 0x40))(piVar5);
  }
  else {
    iVar12 = (**(code **)(*piVar14 + 0x74))(piVar14);
  }
  uVar6 = *(undefined4 *)(iVar12 + 0x30);
  uVar7 = *(undefined4 *)(iVar12 + 0x34);
  puVar1[2] = *(undefined4 *)(iVar12 + 0x38);
  *puVar1 = uVar6;
  puVar1[1] = uVar7;
  bVar9 = false;
  local_20 = *(int *)(this + 0x4c);
  iVar12 = local_20 + uVar10 * 0x48;
  fVar2 = *(float *)(iVar12 + 4);
  iVar13 = local_20 + iVar4 * 0x48;
  fVar3 = *(float *)(iVar13 + 4);
  if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
    fVar2 = *(float *)(iVar12 + 8);
    fVar3 = *(float *)(iVar13 + 8);
    if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
      fVar2 = *(float *)(iVar12 + 0xc);
      fVar3 = *(float *)(iVar13 + 0xc);
      if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
        bVar9 = true;
      }
    }
  }
  if (!bVar9) {
    *param_1 = *param_1 | 2;
    local_20 = *(int *)(this + 0x4c);
  }
  iVar12 = uVar10 * 0x48;
  *(undefined1 *)(local_20 + 0x20 + iVar12) = *(undefined1 *)(*(int *)(this + 0x3c) + 0x10d);
  local_20 = *(int *)(this + 0x4c);
  iVar13 = iVar4 * 0x48;
  if (*(char *)(local_20 + 0x20 + iVar12) != *(char *)(local_20 + 0x20 + iVar13)) {
    *param_1 = *param_1 | 4;
    local_20 = *(int *)(this + 0x4c);
  }
  *(undefined1 *)(local_20 + 0x21 + iVar12) = *(undefined1 *)(*(int *)(this + 0x3c) + 0x10e);
  local_20 = *(int *)(this + 0x4c);
  if (*(char *)(local_20 + 0x21 + iVar12) != *(char *)(local_20 + 0x21 + iVar13)) {
    *param_1 = *param_1 | 8;
    local_20 = *(int *)(this + 0x4c);
  }
  iVar8 = *(int *)(*(int *)(this + 0x3c) + 0x148);
  iVar15 = iVar8;
  if (iVar8 < 0) {
    iVar15 = iVar8 + 0xf;
  }
  *(byte *)(local_20 + 0x3c + iVar12) = (char)iVar8 - ((byte)iVar15 & 0xf0);
  local_20 = *(int *)(this + 0x4c);
  if (*(char *)(local_20 + 0x3c + iVar12) != *(char *)(local_20 + 0x3c + iVar13)) {
    *param_1 = *param_1 | 0x20;
    local_20 = *(int *)(this + 0x4c);
  }
  local_20 = local_20 + iVar12;
  iVar15 = *(int *)(this + 0x3c);
  uVar6 = *(undefined4 *)(iVar15 + 0x138);
  uVar7 = *(undefined4 *)(iVar15 + 0x13c);
  *(undefined4 *)(local_20 + 0x24) = *(undefined4 *)(iVar15 + 0x134);
  *(undefined4 *)(local_20 + 0x28) = uVar6;
  *(undefined4 *)(local_20 + 0x2c) = uVar7;
  bVar9 = false;
  local_20 = *(int *)(this + 0x4c);
  iVar12 = local_20 + iVar12;
  iVar13 = local_20 + iVar13;
  fVar2 = *(float *)(iVar12 + 0x24);
  fVar3 = *(float *)(iVar13 + 0x24);
  if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
    fVar2 = *(float *)(iVar12 + 0x28);
    fVar3 = *(float *)(iVar13 + 0x28);
    if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
      fVar2 = *(float *)(iVar12 + 0x2c);
      fVar3 = *(float *)(iVar13 + 0x2c);
      if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
        bVar9 = true;
      }
    }
  }
  if (!bVar9) {
    *param_1 = *param_1 | 0x10;
    local_20 = *(int *)(this + 0x4c);
  }
  iVar12 = uVar10 * 0x48;
  *(undefined4 *)(local_20 + 0x40 + iVar12) = *(undefined4 *)(*(int *)(this + 0x3c) + 0x108);
  local_20 = *(int *)(this + 0x4c);
  if (*(int *)(local_20 + 0x40 + iVar12) != *(int *)(local_20 + 0x40 + iVar4 * 0x48)) {
    *param_1 = *param_1 | 0x40;
    local_20 = *(int *)(this + 0x4c);
  }
  *(undefined1 *)(local_20 + 0x44 + iVar12) = *(undefined1 *)(*(int *)(this + 0x3c) + 300);
  if (*(char *)(*(int *)(this + 0x4c) + 0x44 + iVar12) !=
      *(char *)(*(int *)(this + 0x4c) + 0x44 + iVar4 * 0x48)) {
    *param_1 = *param_1 | 0x80;
  }
  return;
}

