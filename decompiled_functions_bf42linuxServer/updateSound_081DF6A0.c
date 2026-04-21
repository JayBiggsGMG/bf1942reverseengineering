// Original: updateSound
// Cleaned: updateSound
// Address: 0x081DF6A0


/* dice::ref2::world::RotationalBundle::updateSound() */

void __thiscall dice::ref2::world::RotationalBundle::updateSound(RotationalBundle *this)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  float local_30;
  
  if ((*(int *)(this + 0xf8) != 0) &&
     (iVar3 = (**(code **)(**(int **)(this + 0x4c) + 0xc))(*(int **)(this + 0x4c)),
     iVar3 != CID_LandingGearTemplate)) {
    iVar3 = *(int *)(this + 0x4c);
    local_30 = ABS(*(float *)(iVar3 + 0x18c)) + ABS(*(float *)(this + 0x110));
    fVar1 = ABS(*(float *)(this + 0x114)) + ABS(*(float *)(iVar3 + 400));
    if (local_30 < fVar1) {
      local_30 = fVar1;
    }
    fVar1 = ABS(*(float *)(this + 0x118)) + ABS(*(float *)(iVar3 + 0x194));
    if (local_30 <= fVar1) {
      local_30 = fVar1;
    }
    if (this[0x141] != (RotationalBundle)0x0) {
      local_30 = 0.0;
    }
    if (local_30 <= 0.0) {
      (**(code **)(**(int **)(this + 0xf8) + 0x18))(*(int **)(this + 0xf8));
    }
    else {
      (**(code **)(**(int **)(this + 0xf8) + 0x14))(*(int **)(this + 0xf8));
      (**(code **)(**(int **)(this + 0xf8) + 0x1c))(*(undefined4 *)(this + 0xf8),0,local_30);
      iVar3 = **(int **)(this + 0xf8);
      uVar2 = SimpleObject::attachToListener((SimpleObject *)this);
      (**(code **)(iVar3 + 0x28))(*(undefined4 *)(this + 0xf8),uVar2);
    }
  }
  return;
}

