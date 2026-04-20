// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x082400A0


/* dice::ref2::world::SpringNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::SpringNetworkable::updateStateMask(SpringNetworkable *this,uint *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  
  iVar4 = *(int *)(this + 0x28);
  piVar5 = *(int **)(this + 0x3c);
  uVar13 = iVar4 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar13;
  iVar6 = piVar5[0x18];
  if (iVar6 != 0) {
    puVar1 = (undefined4 *)(*(int *)(this + 0x4c) + 8 + uVar13 * 0x24);
    piVar11 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      piVar11 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,this,this);
    }
    if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
      iVar10 = (**(code **)(*piVar5 + 0x40))(piVar5);
    }
    else {
      iVar10 = (**(code **)(*piVar11 + 0x74))(piVar11);
    }
    uVar7 = *(undefined4 *)(iVar10 + 0x34);
    uVar8 = *(undefined4 *)(iVar10 + 0x38);
    *puVar1 = *(undefined4 *)(iVar10 + 0x30);
    puVar1[2] = uVar8;
    puVar1[1] = uVar7;
    iVar12 = *(int *)(this + 0x4c);
    iVar10 = iVar12 + uVar13 * 0x24;
    fVar2 = *(float *)(iVar10 + 8);
    bVar9 = false;
    iVar4 = iVar12 + iVar4 * 0x24;
    fVar3 = *(float *)(iVar4 + 8);
    if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
      fVar2 = *(float *)(iVar4 + 0xc);
      fVar3 = *(float *)(iVar10 + 0xc);
      if ((byte)(fVar3 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar3 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar2 = *(float *)(iVar10 + 0x10);
        fVar3 = *(float *)(iVar4 + 0x10);
        if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
          bVar9 = true;
        }
      }
    }
    if (!bVar9) {
      *param_1 = *param_1 | 1;
      iVar12 = *(int *)(this + 0x4c);
    }
    iVar12 = iVar12 + uVar13 * 0x24;
    *(undefined4 *)(iVar12 + 0x14) = *(undefined4 *)(iVar6 + 0xc4);
    *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)(iVar6 + 200);
    *(undefined4 *)(iVar12 + 0x1c) = *(undefined4 *)(iVar6 + 0xcc);
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x20 + uVar13 * 0x24) = *(undefined4 *)(iVar6 + 0xdc);
  }
  return;
}

