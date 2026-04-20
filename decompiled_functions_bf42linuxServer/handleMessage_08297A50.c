// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x08297A50


/* dice::ref2::world::FireArmsBundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::FireArmsBundle::handleMessage(int param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 7) {
    if (0.0 < *(float *)(param_1 + 0x108)) {
      return;
    }
    fVar1 = *(float *)(param_1 + 0x10c);
joined_r0x08297b36:
    if (0.0 < fVar1) {
      return;
    }
    Fire();
    return;
  }
  if (param_2 < 8) {
    if (param_2 == 6) {
      if (0.0 < *(float *)(param_1 + 0x108)) {
        return;
      }
      fVar1 = *(float *)(param_1 + 0x10c);
      goto joined_r0x08297b36;
    }
  }
  else if (param_2 == 9) {
    if (0.0 < *(float *)(param_1 + 0x108)) {
      return;
    }
    if (0.0 < *(float *)(param_1 + 0x10c)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x15c);
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  Bundle::handleMessage();
  return;
}

