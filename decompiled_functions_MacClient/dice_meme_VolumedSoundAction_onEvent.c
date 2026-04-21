/*
 * Program: Battlefield 1942
 * Function: dice::meme::VolumedSoundAction::onEvent
 * Entry: 0050c40c
 * Naming: semantic
 */


/* dice::meme::VolumedSoundAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::VolumedSoundAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)param_2 + 0xa0))
              ((double)*(float *)(param_1 + 8),param_2,*(int *)(param_1 + 4),param_3,param_4);
  }
  return 0;
}


