// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x08211D90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Particle::handleUpdate(float, unsigned int) */

void dice::ref2::world::Particle::handleUpdate(float param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  char cVar10;
  ushort uVar11;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar3 = *(int *)((int)param_1 + 0x4c);
  fVar5 = *(float *)((int)param_1 + 0xec) / *(float *)((int)param_1 + 0xf0);
  fVar6 = fVar5 * _DAT_086644ac;
  iVar1 = (int)ROUND(fVar6);
  fVar6 = fVar6 - (float)iVar1;
  piVar9 = *(int **)((int)param_1 + 0x60);
  if (piVar9 != (int *)0x0) {
    fVar2 = _DAT_0866ebd4 - fVar6;
    (**(code **)(*piVar9 + 0xb4))
              (piVar9,(*(float *)(iVar3 + 1000 + iVar1 * 4) * fVar2 +
                      fVar6 * *(float *)(iVar3 + 0x3ec + iVar1 * 4)) *
                      *(float *)((int)param_1 + 0xf8));
    (**(code **)(*piVar9 + 0x94))
              (piVar9,(fVar6 * *(float *)(iVar3 + 0x594 + iVar1 * 4) +
                      fVar2 * *(float *)(iVar3 + 0x590 + iVar1 * 4)) *
                      *(float *)((int)param_1 + 0xfc));
  }
  if ((*(byte *)((int)param_1 + 7) & 4) != 0) goto LAB_08212000;
  fVar2 = *(float *)(iVar3 + 0x38);
  if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
      (fVar2 = *(float *)(iVar3 + 0x3c),
      (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
     (fVar2 = *(float *)(iVar3 + 0x40),
     (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
    piVar7 = *(int **)((int)param_1 + 0xe8);
    fVar6 = (fVar6 * *(float *)(iVar3 + 0x244 + iVar1 * 4) +
            (_DAT_0866ebd4 - fVar6) * *(float *)(iVar3 + 0x240 + iVar1 * 4)) *
            *(float *)((int)param_1 + 0xf4);
    if (piVar7 == (int *)0x0) {
      piVar4 = *(int **)((int)param_1 + 0x5c);
      if (piVar4 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar4 + 8))(piVar4,geom::IID_IScaleable,iVar1,iVar1);
        *(int **)((int)param_1 + 0xe8) = piVar7;
      }
      if (piVar7 == (int *)0x0) goto LAB_08211f73;
    }
    local_2c = 1.0;
    local_28 = 1.0;
    local_24 = 1.0;
    if (0.0 < *(float *)(iVar3 + 0x38)) {
      local_2c = *(float *)(iVar3 + 0x38) * fVar6;
    }
    if (0.0 < *(float *)(iVar3 + 0x3c)) {
      local_28 = *(float *)(iVar3 + 0x3c) * fVar6;
    }
    fVar2 = *(float *)(iVar3 + 0x40);
    uVar11 = (ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 | (ushort)(fVar2 == 0.0) << 0xe;
    uVar8 = CONCAT22(0x3f80,uVar11);
    if ((char)(uVar11 >> 8) == '\0') {
      local_24 = fVar2 * fVar6;
    }
    (**(code **)(*piVar7 + 0xc))(*(undefined4 *)((int)param_1 + 0xe8),&local_2c,uVar8,uVar8);
  }
LAB_08211f73:
  if ((*(byte *)(iVar3 + 0x22c) & 1) != 0) {
    fVar5 = fVar5 * _DAT_086644ac;
    iVar1 = (int)ROUND(fVar5);
    fVar5 = fVar5 - (float)iVar1;
    cVar10 = (char)(short)ROUND(((1.0 - fVar5) * *(float *)(iVar3 + 0x98 + iVar1 * 4) +
                                fVar5 * *(float *)(iVar3 + 0x9c + iVar1 * 4)) * _DAT_08674ba0);
    if (((cVar10 != -1) && (piVar7 = *(int **)((int)param_1 + 0x5c), piVar7 != (int *)0x0)) &&
       (piVar9 = (int *)(**(code **)(*piVar7 + 8))(piVar7,geom::IID_IStandardMesh,piVar9,piVar9),
       piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 0x34))(piVar9,cVar10,piVar9,piVar9);
    }
  }
LAB_08212000:
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  return;
}

