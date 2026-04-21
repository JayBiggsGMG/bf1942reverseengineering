/*
 * Program: Battlefield 1942
 * Function: dice::meme::SoundAction::onEvent
 * Entry: 0050c230
 * Naming: semantic
 */


/* dice::meme::SoundAction::onEvent(dice::meme::System&, dice::meme::Rectangle&, dice::meme::Mode&,
   dice::meme::EventData&) */

undefined8
dice::meme::SoundAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)param_2 + 0xa0))
              (0x3ff0000000000000,param_2,*(int *)(param_1 + 4),param_3,param_4);
  }
  return 0;
}


