// Original: update
// Cleaned: update
// Address: 0x0832B1C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SupplyDepot::update(float) */

void __thiscall dice::ref2::world::SupplyDepot::update(SupplyDepot *this,float param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint local_2c;
  int local_24;
  
  piVar8 = (int *)0x0;
  if (this != (SupplyDepot *)0x0) {
    piVar8 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject);
  }
  while (piVar5 = piVar8, piVar5 != (int *)0x0) {
    piVar8 = (int *)(**(code **)(*piVar5 + 0x28))(piVar5,0xc4a4,0xc4a4);
    if (piVar8 != (int *)0x0) goto LAB_0832b22f;
    piVar3 = (int *)piVar5[0x14];
    piVar8 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,piVar5,piVar5);
    }
  }
  piVar8 = (int *)0x0;
LAB_0832b22f:
  if ((piVar8 == (int *)0x0) || (cVar7 = (**(code **)(*piVar8 + 200))(piVar8), cVar7 == '\0')) {
    fVar6 = _DAT_086648ec;
    iVar10 = 0;
    this[0x151] = (SupplyDepot)0x0;
    for (local_2c = 0; local_2c < (uint)(*(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2);
        local_2c = local_2c + 1) {
      iVar4 = *(int *)(this + 0x10c);
      pfVar11 = (float *)(iVar10 + iVar4);
      fVar1 = *pfVar11;
      if ((byte)(fVar1 < fVar6 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar6)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar6) << 0xe) >> 8)) != 0x40) {
        fVar1 = param_1 * *(float *)(*(int *)(*(int *)(this + 0x104) + 0x180) + iVar10) + fVar1;
        *pfVar11 = fVar1;
        fVar2 = *(float *)(*(int *)(*(int *)(this + 0x104) + 0x15c) + iVar10);
        if (fVar2 < fVar1) {
          *pfVar11 = fVar2;
        }
      }
      fVar1 = *(float *)(iVar10 + iVar4);
      if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
        pfVar11 = (float *)(*(int *)(this + 0x124) + iVar10);
        fVar1 = *pfVar11 - param_1;
        *pfVar11 = fVar1;
        if (fVar1 < 0.0) {
          iVar4 = (int)ROUND(-fVar1 * *(float *)(*(int *)(*(int *)(this + 0x104) + 0x168) + iVar10))
          ;
          *(int *)(*(int *)(this + 0x118) + iVar10) = iVar4;
          if (0 < iVar4) {
            *pfVar11 = (float)iVar4 * *(float *)(*(int *)(*(int *)(this + 0x104) + 0x174) + iVar10)
                       + fVar1;
            this[0x151] = (SupplyDepot)0x1;
          }
        }
      }
      iVar10 = iVar10 + 4;
    }
    iVar10 = *(int *)(this + 0x104);
    if (*(char *)(iVar10 + 0x141) == '\x01') {
      if (this[0x152] != (SupplyDepot)0x0) {
        if (*(int *)(this + 0x130) != -1) {
          local_24 = (int)(longlong)ROUND(param_1 * *(float *)(iVar10 + 0x19c));
          *(int *)(this + 0x130) = local_24 + *(int *)(this + 0x130);
          if (*(float *)(iVar10 + 0x198) < (float)*(uint *)(this + 0x130)) {
            local_24 = (int)(longlong)ROUND(*(float *)(iVar10 + 0x198));
            *(int *)(this + 0x130) = local_24;
          }
        }
        *(float *)(this + 0x14c) = param_1 * *(float *)(iVar10 + 0x18c);
      }
      workOnSoldiers(this);
      iVar10 = *(int *)(this + 0x104);
    }
    fVar6 = _DAT_086648ec;
    if (*(char *)(iVar10 + 0x140) == '\x01') {
      if (this[0x150] != (SupplyDepot)0x0) {
        local_2c = 0;
        iVar10 = *(int *)(this + 0x134);
        for (; local_2c < (uint)(*(int *)(this + 0x138) - iVar10 >> 2); local_2c = local_2c + 1) {
          iVar4 = *(int *)(this + 0x134);
          iVar9 = local_2c * 4;
          pfVar11 = (float *)(iVar9 + iVar4);
          fVar1 = *pfVar11;
          if ((byte)(fVar1 < fVar6 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar6)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar6) << 0xe) >> 8)) != 0x40) {
            fVar1 = param_1 * *(float *)(*(int *)(*(int *)(this + 0x104) + 0x1dc) + iVar9) + fVar1;
            *pfVar11 = fVar1;
            fVar2 = *(float *)(iVar9 + *(int *)(*(int *)(this + 0x104) + 0x1b8));
            if (fVar1 <= fVar2) {
              iVar10 = *(int *)(this + 0x134);
            }
            else {
              *pfVar11 = fVar2;
              iVar10 = iVar4;
            }
          }
        }
      }
      workOnVehicles(this);
    }
  }
  return;
}

