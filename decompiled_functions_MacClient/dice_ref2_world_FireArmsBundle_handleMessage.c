/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundle::handleMessage
 * Entry: 000eee58
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::FireArmsBundle::handleMessage(int param_1,int param_2)

{
  if (param_2 != 8) {
    if (param_2 < 8) {
      if (param_2 == 6) {
        if (0.0 < *(float *)(param_1 + 0x110)) {
          return;
        }
        if (0.0 < *(float *)(param_1 + 0x114)) {
          return;
        }
        Fire();
        return;
      }
      if (5 < param_2) {
        if (0.0 < *(float *)(param_1 + 0x110)) {
          return;
        }
        if (0.0 < *(float *)(param_1 + 0x114)) {
          return;
        }
        Fire();
        return;
      }
    }
    else if (param_2 < 10) {
      if (0.0 < *(float *)(param_1 + 0x110)) {
        return;
      }
      if (0.0 < *(float *)(param_1 + 0x114)) {
        return;
      }
      *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x19c);
      *(undefined4 *)(param_1 + 0x10c) = 0;
      Bundle::handleMessage();
      return;
    }
  }
  Bundle::handleMessage();
  return;
}


