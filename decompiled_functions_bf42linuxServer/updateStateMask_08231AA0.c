// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x08231AA0


/* dice::ref2::world::ItemNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::ItemNetworkable::updateStateMask(ItemNetworkable *this,uint *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  
  piVar11 = (int *)0x0;
  iVar10 = *(int *)(this + 0x28);
  uVar13 = iVar10 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar13;
  iVar7 = uVar13 * 0x30 + *(int *)(this + 0x4c);
  piVar3 = *(int **)(this + 0x3c);
  if (piVar3 != (int *)0x0) {
    piVar11 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject);
  }
  if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
    iVar8 = (**(code **)(*piVar3 + 0x40))(piVar3);
  }
  else {
    iVar8 = (**(code **)(*piVar11 + 0x74))(piVar11);
  }
  uVar9 = *(undefined4 *)(iVar8 + 0x30);
  uVar4 = *(undefined4 *)(iVar8 + 0x34);
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar8 + 0x38);
  *(undefined4 *)(iVar7 + 4) = uVar9;
  *(undefined4 *)(iVar7 + 8) = uVar4;
  iVar12 = *(int *)(this + 0x4c);
  iVar7 = uVar13 * 0x30 + iVar12;
  iVar8 = iVar10 * 0x30 + iVar12;
  bVar5 = false;
  fVar1 = *(float *)(iVar7 + 4);
  fVar2 = *(float *)(iVar8 + 4);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
    fVar1 = *(float *)(iVar8 + 8);
    fVar2 = *(float *)(iVar7 + 8);
    if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
      fVar1 = *(float *)(iVar7 + 0xc);
      fVar2 = *(float *)(iVar8 + 0xc);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        bVar5 = true;
      }
    }
  }
  if (!bVar5) {
    *param_1 = *param_1 | 1;
    iVar12 = *(int *)(this + 0x4c);
  }
  iVar8 = uVar13 * 0x30;
  uVar9 = (**(code **)(**(int **)(this + 0x3c) + 0xf0))(*(int **)(this + 0x3c));
  *(undefined4 *)(iVar12 + 0x20 + iVar8) = uVar9;
  iVar7 = *(int *)(this + 0x4c);
  iVar10 = iVar10 * 0x30;
  if (*(int *)(iVar7 + 0x20 + iVar8) != *(int *)(iVar7 + 0x20 + iVar10)) {
    *param_1 = *param_1 | 2;
    iVar7 = *(int *)(this + 0x4c);
  }
  uVar9 = (**(code **)(**(int **)(this + 0x3c) + 0xf8))(*(int **)(this + 0x3c));
  *(undefined4 *)(iVar7 + 0x24 + iVar8) = uVar9;
  iVar7 = *(int *)(this + 0x4c);
  if (*(int *)(iVar7 + 0x24 + iVar8) != *(int *)(iVar7 + 0x24 + iVar10)) {
    *param_1 = *param_1 | 4;
    iVar7 = *(int *)(this + 0x4c);
  }
  uVar6 = (**(code **)(**(int **)(this + 0x3c) + 0x104))(*(int **)(this + 0x3c));
  *(undefined1 *)(iVar7 + 0x28 + iVar8) = uVar6;
  iVar7 = *(int *)(this + 0x4c);
  if (*(char *)(iVar7 + 0x28 + iVar8) != *(char *)(iVar7 + 0x28 + iVar10)) {
    *param_1 = *param_1 | 8;
    iVar7 = *(int *)(this + 0x4c);
  }
  uVar9 = (**(code **)(**(int **)(this + 0x3c) + 0x10c))(*(int **)(this + 0x3c));
  *(undefined4 *)(iVar7 + 0x2c + iVar8) = uVar9;
  if (*(int *)(*(int *)(this + 0x4c) + 0x2c + iVar8) !=
      *(int *)(*(int *)(this + 0x4c) + 0x2c + iVar10)) {
    *param_1 = *param_1 | 0x10;
  }
  return;
}

