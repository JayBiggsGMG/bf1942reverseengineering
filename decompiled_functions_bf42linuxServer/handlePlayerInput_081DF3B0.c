// Original: handlePlayerInput
// Cleaned: handlePlayerInput
// Address: 0x081DF3B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::RotationalBundle::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::RotationalBundle::handlePlayerInput
               (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  byte bVar9;
  undefined4 uVar10;
  
  iVar6 = *(int *)(param_1 + 0x4c);
  if (param_1[0xee] == (IPlayer)0x0) {
    bVar9 = 0;
    uVar7 = *(uint *)(iVar6 + 0x198);
    if (uVar7 < 0x37) {
      bVar9 = (byte)uVar7 & 0x1f;
      bVar9 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar9) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar9);
      if ((uVar7 & 0x20) != 0) {
        bVar9 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar7 & 0x1f));
      }
      bVar9 = bVar9 & 1;
    }
    if (bVar9 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)((int)param_3 + uVar7 * 4);
    }
    uVar7 = *(uint *)(iVar6 + 0x19c);
    bVar9 = 0;
    if (uVar7 < 0x37) {
      bVar9 = (byte)uVar7 & 0x1f;
      bVar9 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar9) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar9);
      if ((uVar7 & 0x20) != 0) {
        bVar9 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar7 & 0x1f));
      }
      bVar9 = bVar9 & 1;
    }
    if (bVar9 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)((int)param_3 + uVar7 * 4);
    }
    uVar7 = *(uint *)(iVar6 + 0x1a0);
    bVar9 = 0;
    if (uVar7 < 0x37) {
      bVar9 = (byte)uVar7 & 0x1f;
      bVar9 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar9) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar9);
      if ((uVar7 & 0x20) != 0) {
        bVar9 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar7 & 0x1f));
      }
      bVar9 = bVar9 & 1;
    }
    if (bVar9 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)((int)param_3 + uVar7 * 4);
    }
    *(undefined4 *)(param_1 + 0x11c) = uVar4;
    *(undefined4 *)(param_1 + 0x120) = uVar5;
    *(undefined4 *)(param_1 + 0x124) = uVar10;
  }
  else {
    bVar9 = 0;
    uVar7 = *(uint *)(iVar6 + 0x198);
    if (uVar7 < 0x37) {
      bVar9 = (byte)uVar7 & 0x1f;
      bVar9 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar9) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar9);
      if ((uVar7 & 0x20) != 0) {
        bVar9 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar7 & 0x1f));
      }
      bVar9 = bVar9 & 1;
    }
    if (bVar9 == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)((int)param_3 + uVar7 * 4);
    }
    fVar8 = (float)_DAT_0867c978;
    bVar9 = 0;
    uVar7 = *(uint *)(iVar6 + 0x19c);
    if (uVar7 < 0x37) {
      bVar9 = (byte)uVar7 & 0x1f;
      bVar9 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar9) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar9);
      if ((uVar7 & 0x20) != 0) {
        bVar9 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar7 & 0x1f));
      }
      bVar9 = bVar9 & 1;
    }
    if (bVar9 == 0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = *(float *)((int)param_3 + uVar7 * 4);
    }
    bVar9 = 0;
    uVar7 = *(uint *)(iVar6 + 0x1a0);
    if (uVar7 < 0x37) {
      bVar9 = (byte)uVar7 & 0x1f;
      bVar9 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar9) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar9);
      if ((uVar7 & 0x20) != 0) {
        bVar9 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar7 & 0x1f));
      }
      bVar9 = bVar9 & 1;
    }
    if (bVar9 == 0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = *(float *)((int)param_3 + uVar7 * 4);
    }
    *(float *)(param_1 + 0x11c) = fVar1 * fVar8;
    *(float *)(param_1 + 0x120) = fVar2 * fVar8;
    *(float *)(param_1 + 0x124) = fVar3 * fVar8;
  }
  return;
}

