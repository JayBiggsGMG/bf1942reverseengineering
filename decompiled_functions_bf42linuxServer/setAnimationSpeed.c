// Original: setAnimationSpeed
// Cleaned: setAnimationSpeed
// Address: 0x0832F6D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::anim::AnimationStateMachine::setAnimationSpeed(std::string const&, float, float) */

void __thiscall
dice::anim::AnimationStateMachine::setAnimationSpeed
          (AnimationStateMachine *this,string *param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = findState((string *)this,SUB41(param_1,0));
  fVar1 = _DAT_086967cc;
  if (-1 < iVar2) {
    iVar2 = *(int *)(iVar2 * 4 + *(int *)(this + 0x10));
    *(undefined1 *)(iVar2 + 5) = 1;
    for (uVar3 = 0;
        uVar3 < (uint)((*(int *)(iVar2 + 0xf8) - *(int *)(iVar2 + 0xf4) >> 2) * -0x55555555);
        uVar3 = uVar3 + 1) {
      if ((uVar3 == 0) &&
         ((byte)(param_2 < fVar1 | (byte)((ushort)((ushort)(NAN(param_2) || NAN(fVar1)) << 10) >> 8)
                | (byte)((ushort)((ushort)(param_2 == fVar1) << 0xe) >> 8)) != 0x40)) {
        *(float *)(*(int *)(iVar2 + 0xf4) + 4) = param_2;
      }
      if ((uVar3 == 1) &&
         ((byte)(param_3 < fVar1 | (byte)((ushort)((ushort)(NAN(param_3) || NAN(fVar1)) << 10) >> 8)
                | (byte)((ushort)((ushort)(param_3 == fVar1) << 0xe) >> 8)) != 0x40)) {
        *(float *)(*(int *)(iVar2 + 0xf4) + 0x10) = param_3;
      }
    }
  }
  return;
}

