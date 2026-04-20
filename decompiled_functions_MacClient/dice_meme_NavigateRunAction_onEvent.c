/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateRunAction::onEvent
 * Entry: 005091b0
 * Naming: semantic
 */


/* dice::meme::NavigateRunAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateRunAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(System **)(param_1 + 4) != (System *)0x0) {
    NavigateTree::callFocusAction(*(System **)(param_1 + 4),param_2,param_3);
  }
  return 0;
}


