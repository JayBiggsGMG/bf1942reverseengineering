// Original: update
// Cleaned: update
// Address: 0x0847C480


/* dice::bf::ai::PlayerLODStats::update(float, float) */

void __thiscall
dice::bf::ai::PlayerLODStats::update(PlayerLODStats *this,float param_1,float param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  longdouble lVar6;
  float local_60;
  Mat4 local_5c [48];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_60 = 0.0;
  AIPlayer::getCameraLookAtTransformation(*(AIPlayer **)(this + 0xc),local_5c);
  *(undefined4 *)this = local_2c;
  *(undefined4 *)(this + 4) = local_28;
  *(undefined4 *)(this + 8) = local_24;
  cVar1 = AIPlayer::getIsAlive(*(AIPlayer **)(this + 0xc));
  if (cVar1 != '\0') {
    piVar2 = (int *)AIPlayer::getCurrentVehicle(*(AIPlayer **)(this + 0xc));
    AIPlayer::getCameraLookAtTransformation(*(AIPlayer **)(this + 0xc),local_5c);
    *(undefined4 *)this = local_2c;
    *(undefined4 *)(this + 4) = local_28;
    *(undefined4 *)(this + 8) = local_24;
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar2;
      uVar3 = AIPlayer::getSide(*(AIPlayer **)(this + 0xc));
      uVar4 = (**(code **)(iVar5 + 0x58))(piVar2,uVar3);
      if (((uVar4 & 0xffff) == 0) ||
         (iVar5 = *informationManager + (uVar4 & 0xffff) * 8,
         (uint)*(ushort *)(iVar5 + -2) != uVar4 >> 0x10)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + -8);
      }
      if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) >> 2 & 1) != 0)) {
        piVar2 = (int *)0x0;
        if (iVar5 != -0x24) {
          piVar2 = *(int **)(iVar5 + 0x2c);
        }
        lVar6 = (longdouble)(**(code **)(*piVar2 + 0x1c))(piVar2);
        local_60 = (float)lVar6;
      }
    }
  }
  *(float *)(this + 0x10) = param_1 + param_2 * local_60;
  lVar6 = (longdouble)AIPlayer::getFieldOfViewModifier(*(AIPlayer **)(this + 0xc));
  *(float *)(this + 0x10) = (float)(lVar6 * (longdouble)*(float *)(this + 0x10));
  return;
}

