/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundle::handleMessage
 * Entry: 0019308c
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::RotationalBundle::handleMessage(int param_1,int param_2)

{
  if (param_2 == 3) {
    *(float *)(param_1 + 0x124) = 0.0;
    *(float *)(param_1 + 0x128) = 0.0;
    *(float *)(param_1 + 300) = 0.0;
  }
  Bundle::handleMessage();
  return;
}


