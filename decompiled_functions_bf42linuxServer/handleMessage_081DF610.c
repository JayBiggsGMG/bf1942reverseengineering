// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x081DF610


/* dice::ref2::world::RotationalBundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::RotationalBundle::handleMessage(int param_1,int param_2)

{
  if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  Bundle::handleMessage();
  return;
}

