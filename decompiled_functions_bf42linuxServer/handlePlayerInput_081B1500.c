// Original: handlePlayerInput
// Cleaned: handlePlayerInput
// Address: 0x081B1500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Camera::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::Camera::handlePlayerInput
               (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  
  fVar1 = *(float *)(param_1 + 0x150);
  if ((byte)(fVar1 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) == 0x40) {
    if (*(char *)(*(int *)(param_1 + 0x4c) + 0x1c2) != '\0') {
      if ((*(uint *)((int)param_3 + 0xdc) >> 0xb & 1) == 0) {
        bVar8 = false;
      }
      else {
        bVar8 = _DAT_086648e8 < *(float *)((int)param_3 + 0x2c);
      }
      if (!bVar8) {
        *(undefined4 *)(param_1 + 0x110) = 0;
        *(undefined4 *)(param_1 + 0x114) = 0;
        *(undefined4 *)(param_1 + 0x118) = 0;
        bVar4 = 0;
        *(undefined4 *)(param_1 + 0x11c) = 0;
        *(undefined4 *)(param_1 + 0x120) = 0;
        *(undefined4 *)(param_1 + 0x124) = 0;
        fVar7 = _DAT_0866ebcc;
        fVar1 = *(float *)(param_1 + 0x104);
        fVar2 = *(float *)(param_1 + 0x108);
        fVar3 = *(float *)(param_1 + 0x10c);
        fVar6 = *(float *)(param_1 + 0x104) * _DAT_0866ebcc;
        *(float *)(param_1 + 0x104) = fVar6;
        fVar5 = fVar7 * *(float *)(param_1 + 0x10c);
        fVar7 = *(float *)(param_1 + 0x108) * fVar7;
        *(float *)(param_1 + 0x10c) = fVar5;
        *(float *)(param_1 + 0x108) = fVar7;
        if ((((byte)(fVar6 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar1)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar6 == fVar1) << 0xe) >> 8)) == 0x40) &&
            ((byte)(fVar7 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar2)) << 10) >> 8)
                   | (byte)((ushort)((ushort)(fVar7 == fVar2) << 0xe) >> 8)) == 0x40)) &&
           ((byte)(fVar5 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar5) || NAN(fVar3)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar5 == fVar3) << 0xe) >> 8)) == 0x40)) {
          bVar4 = 1;
        }
        if (!(bool)(bVar4 ^ 1)) {
          return;
        }
        RotationalBundle::setState((RotationalBundle *)param_1);
        return;
      }
    }
    RotationalBundle::handlePlayerInput(param_1,param_2,param_3);
  }
  else {
    if ((*(uint *)((int)param_3 + 0xdc) >> 10 & 1) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = _DAT_086648e8 < *(float *)((int)param_3 + 0x28);
    }
    if (!bVar8) {
      if ((*(uint *)((int)param_3 + 0xdc) >> 9 & 1) == 0) {
        bVar8 = false;
      }
      else {
        bVar8 = _DAT_086648e8 < *(float *)((int)param_3 + 0x24);
      }
      if (!bVar8) {
        return;
      }
    }
    resetTempCamera((Camera *)param_1);
  }
  return;
}

