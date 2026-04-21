// Original: handlePlayerInput
// Cleaned: handlePlayerInput
// Address: 0x08245650


/* dice::ref2::world::Engine::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::Engine::handlePlayerInput
               (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  if (*(short *)(param_1 + 0x142) == 1) {
    bVar5 = 0;
    uVar4 = *(uint *)(iVar3 + 0x198);
    if (uVar4 < 0x37) {
      bVar5 = (byte)uVar4 & 0x1f;
      bVar5 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar5) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar5);
      if ((uVar4 & 0x20) != 0) {
        bVar5 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar4 & 0x1f));
      }
      bVar5 = bVar5 & 1;
    }
    if (bVar5 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)((int)param_3 + uVar4 * 4);
    }
    uVar4 = *(uint *)(iVar3 + 0x19c);
    bVar5 = 0;
    if (uVar4 < 0x37) {
      bVar5 = (byte)uVar4 & 0x1f;
      bVar5 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar5) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar5);
      if ((uVar4 & 0x20) != 0) {
        bVar5 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar4 & 0x1f));
      }
      bVar5 = bVar5 & 1;
    }
    if (bVar5 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)((int)param_3 + uVar4 * 4);
    }
    uVar4 = *(uint *)(iVar3 + 0x1a0);
    bVar5 = 0;
    if (uVar4 < 0x37) {
      bVar5 = (byte)uVar4 & 0x1f;
      bVar5 = (byte)(*(uint *)((int)param_3 + 0xdc) >> bVar5) |
              (byte)(*(uint *)((int)param_3 + 0xe0) << 0x20 - bVar5);
      if ((uVar4 & 0x20) != 0) {
        bVar5 = (byte)(*(uint *)((int)param_3 + 0xe0) >> ((byte)uVar4 & 0x1f));
      }
      bVar5 = bVar5 & 1;
    }
    if (bVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)((int)param_3 + uVar4 * 4);
    }
    *(undefined4 *)(param_1 + 0x11c) = uVar1;
    *(undefined4 *)(param_1 + 0x120) = uVar2;
    *(undefined4 *)(param_1 + 0x124) = uVar6;
  }
  else {
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  return;
}

