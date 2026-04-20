// Original: handleVisualUpdate
// Cleaned: handleVisualUpdate
// Address: 0x08278040


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::handleVisualUpdate(float, float) */

void dice::ref2::world::BFSoldier::handleVisualUpdate(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  
  if (*(char *)((int)param_1 + 0x268) != '\0') {
    fVar1 = *(float *)((int)param_1 + 0x248);
    fVar2 = *(float *)((int)param_1 + 0x254);
    bVar4 = false;
    if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
      fVar2 = *(float *)((int)param_1 + 0x24c);
      fVar3 = *(float *)((int)param_1 + 600);
      if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
        fVar2 = *(float *)((int)param_1 + 0x250);
        fVar3 = *(float *)((int)param_1 + 0x25c);
        if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40) {
          bVar4 = true;
        }
      }
    }
    if (!bVar4) {
      fVar2 = (*(float *)((int)param_1 + 0x24c) - *(float *)((int)param_1 + 600)) * _DAT_08674bac;
      fVar3 = (*(float *)((int)param_1 + 0x250) - *(float *)((int)param_1 + 0x25c)) * _DAT_08674bac;
      *(float *)((int)param_1 + 0x254) =
           (fVar1 - *(float *)((int)param_1 + 0x254)) * _DAT_08674bac +
           *(float *)((int)param_1 + 0x254);
      *(float *)((int)param_1 + 600) = fVar2 + *(float *)((int)param_1 + 600);
      *(float *)((int)param_1 + 0x25c) = fVar3 + *(float *)((int)param_1 + 0x25c);
    }
    fVar1 = *(float *)((int)param_1 + 0x260);
    fVar2 = *(float *)((int)param_1 + 0x264);
    if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
      if (ABS(fVar2 - fVar1) <= (float)_DAT_08683550) {
        *(float *)((int)param_1 + 0x264) = fVar1;
      }
      else {
        *(float *)((int)param_1 + 0x264) = fVar1 * _DAT_0867460c + fVar2 * _DAT_08674bb0;
      }
      applyFovModifier((BFSoldier *)param_1,*(float *)((int)param_1 + 0x264));
    }
  }
  updateAnimations((BFSoldier *)param_1,param_2);
  return;
}

