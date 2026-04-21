// Original: quotientChanged
// Cleaned: quotientChanged
// Address: 0x0858A5B0


/* dice::bf::ai::BotBehaviour::quotientChanged(dice::bf::ai::Bot*, float, float) */

undefined4 __thiscall
dice::bf::ai::BotBehaviour::quotientChanged
          (BotBehaviour *this,Bot *param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  fVar1 = *(float *)(*(int *)(this + 0x20) + iVar2 * 4);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    if (*(float *)(*(int *)(this + 0x14) + iVar2 * 4) <= 0.0) {
      return 0;
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x14) + iVar2 * 4);
    if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
      return 1;
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar2 = *(int *)(this + 0x14);
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(iVar2 + iVar3 * 4) / *(float *)(*(int *)(this + 0x20) + iVar4 * 4);
    if ((param_2 <= fVar1) && (fVar1 <= param_3)) {
      return 0;
    }
  }
  return 1;
}

