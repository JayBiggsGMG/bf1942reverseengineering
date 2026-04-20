/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::handlePlayerInput
 * Entry: 001636f8
 * Naming: semantic
 */


/* dice::ref2::world::Camera::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void __thiscall
dice::ref2::world::Camera::handlePlayerInput
          (Camera *this,IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  
  if (*(float *)(this + 0x158) == -1.0) {
    if (*(char *)(*(int *)(this + 0x4c) + 0x202) == '\0') {
      RotationalBundle::handlePlayerInput((IPlayer *)this,(PlayerInput *)param_1,param_3);
    }
    else {
      bVar5 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x800) != 0) {
        bVar5 = 0.5 < *(float *)(param_2 + 0x2c);
      }
      if (bVar5) {
        RotationalBundle::handlePlayerInput((IPlayer *)this,(PlayerInput *)param_1,param_3);
      }
      else {
        bVar5 = false;
        *(float *)(this + 0x118) = 0.0;
        *(float *)(this + 0x11c) = 0.0;
        *(float *)(this + 0x120) = 0.0;
        *(float *)(this + 0x124) = 0.0;
        *(float *)(this + 0x128) = 0.0;
        *(float *)(this + 300) = 0.0;
        fVar1 = *(float *)(this + 0x10c);
        fVar2 = *(float *)(this + 0x10c);
        fVar3 = *(float *)(this + 0x110);
        fVar4 = *(float *)(this + 0x114);
        *(float *)(this + 0x10c) = fVar1 * 0.75;
        *(float *)(this + 0x110) = *(float *)(this + 0x110) * 0.75;
        *(float *)(this + 0x114) = *(float *)(this + 0x114) * 0.75;
        if (((fVar1 * 0.75 == fVar2) && (*(float *)(this + 0x110) == fVar3)) &&
           (*(float *)(this + 0x114) == fVar4)) {
          bVar5 = true;
        }
        if (!bVar5) {
          RotationalBundle::setState((RotationalBundle *)this);
        }
      }
    }
  }
  else {
    bVar5 = false;
    if ((*(uint *)(param_2 + 0xe0) & 0x400) != 0) {
      bVar5 = 0.5 < *(float *)(param_2 + 0x28);
    }
    if (!bVar5) {
      bVar5 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x200) != 0) {
        bVar5 = 0.5 < *(float *)(param_2 + 0x24);
      }
      if (!bVar5) {
        return;
      }
    }
    resetTempCamera(this);
  }
  return;
}


